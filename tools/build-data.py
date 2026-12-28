#!/usr/bin/env python3
"""Turn the original discs into the packs the player downloads.

Every distinct piece of data is stored once, in a pack named after the moment it is
needed (start, one track, one voice, one song). WR.IMG is not stored as a file: each
release has a map from its byte ranges to pack data, so the original program reads
exactly the bytes of its own disc. Usage: build-data.py [--media DIR] [--output DIR]"""
import argparse, gzip, hashlib, json, re, struct
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

RELEASES = {'2004': 'nl', '2003': 'uk'}
SKIP = re.compile(r'^(dxsetup|redist|msmedia|manuals|fontdata)/|\.(exe|dll|bmp|ico|inf|dat|256|016|tmp|sys|bin|img)$', re.I)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def soon(name):
    """A track's settings are read shortly before the track itself: they announce its pack."""
    return re.match(r'data/tracks/(track\d+)/track\d+\.ini$', name)


def pack_of(name, release):
    """Not for data that several tracks share: that goes with the start, see main."""
    if name == 'russian': return name
    if soon(name): return 'start' if release == '2004' else 'start-' + release
    if m := re.match(r'data/tracks/(track\d+)/', name): return m[1]
    if m := re.match(r'data/sound/(radio\d+)\.wav$', name): return m[1]
    if m := re.match(r'data/sound/(english|french|german)/', name): return 'speech-' + m[1]
    if m := re.match(r'data/sound/(menutrack|outrowav)\.wav$', name): return m[1]
    if name.startswith('data/video/'): return 'video'
    if name.startswith('data/sound/') and name.endswith('.wav'): return 'sound'
    return 'start' if release == '2004' else 'start-' + release


def song(data):
    """Where the sound starts in a long .wav and how it is packed: the player decodes these apart."""
    at, form = 12, None
    while at + 8 <= len(data):
        tag, size = data[at:at + 4], struct.unpack_from('<I', data, at + 4)[0]
        if tag == b'fmt ': form = struct.unpack_from('<HHIIHH', data, at + 8)
        if tag == b'data': return dict(zip(('format', 'channels', 'rate', '_', 'align', 'bits'), form), data=at + 8, bytes=min(size, len(data) - at - 8))
        at += 8 + size + (size & 1)
    raise SystemExit('a song without sound')


def compress(job):
    name, data, folder = job
    packed = gzip.compress(data, 9, mtime=0)
    file = f'{name}-{sha(data)[:10]}.bin'
    (folder / file).write_bytes(packed)
    return name, {'file': file, 'bytes': len(data), 'packed': len(packed), 'sha256': sha(data)}


def main():
    root = Path(__file__).resolve().parents[1]
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--media', type=Path, default=root / 'work/media')
    parser.add_argument('--output', type=Path, default=root / 'game/data')
    args = parser.parse_args()
    packs, where, releases, songs, total = {}, {}, {}, {}, 0

    def store(name, data, release):
        nonlocal total
        total += len(data)
        key = sha(data)
        if key not in where:
            pack = packs.setdefault(pack_of(name, release), bytearray())
            where[key] = (pack_of(name, release), len(pack))
            pack += data
            pack += bytes(-len(pack) % 4)
        return where[key]

    for release, folder in RELEASES.items():
        disc = args.media / folder / 'disc'
        image = next(p for p in disc.iterdir() if p.name.lower() == 'wr.img').read_bytes()
        members = json.loads((args.media / folder / 'members.json').read_text())
        # The game reads one track at a time, and only its own pack is there then.
        users = {}
        for name, m in members.items():
            if track := re.match(r'data/tracks/(track\d+)/', name):
                users.setdefault(sha(image[m['offsets'][0]:m['offsets'][0] + m['stored']]), set()).add(track[1])
        shared = {key for key, tracks in users.items() if len(tracks) > 1}
        rows, covered = [], []
        for name, m in sorted(members.items()):
            for at in m['offsets']:
                data = image[at:at + m['stored']]
                pack, offset = store('data/shared' if sha(data) in shared else name, data, release)
                track = re.match(r'data/tracks/(track\d+)/', name)
                if track and not pack.startswith('start') and pack != track[1]: raise SystemExit(f'{name} would be missing: it is in {pack}')
                if data:
                    rows.append([at, len(data), pack, offset] + ([soon(name)[1]] if soon(name) else []))
                    covered.append((at, at + len(data)))
        covered.sort()
        # What lies between the members (the header) is kept too, unless it is empty.
        cursor = 0
        for start, end in covered + [(len(image), len(image))]:
            if start > cursor and any(gap := image[cursor:start]):
                pack, offset = store('gap', gap, release)
                rows.append([cursor, len(gap), pack, offset])
            cursor = max(cursor, end)
        rebuilt = bytearray(len(image))
        for at, length, pack, offset, *_ in rows:
            rebuilt[at:at + length] = packs[pack][offset:offset + length]
        if rebuilt != image: raise SystemExit(f'{release}: the map does not rebuild WR.IMG')
        files = []
        for path in sorted(disc.rglob('*')):
            name = path.relative_to(disc).as_posix()
            if not path.is_file() or (SKIP.search(name) and name.lower() != 'savegame.dat'): continue
            data = path.read_bytes()
            pack, offset = store(name.lower(), data, release)
            files.append([name, len(data), pack, offset])
            if re.match(r'(radio\d+|menutrack|outrowav)$', pack): songs[pack] = {k: v for k, v in song(data).items() if k != '_'} | {'at': offset}
        releases[release] = {'image': {'name': 'WR.IMG', 'bytes': len(image), 'sha256': sha(image), 'rows': sorted(rows)}, 'files': files}

    # The Russian release is the 2003 disc with these files beside the archive: its fonts,
    # which its setup installs, and its texts, which stand on the disc and replace the English ones.
    russian = {}
    for folder in ('setup/app/Data', 'disc/Russian/Data'):
        source = args.media / 'ru' / folder
        for path in sorted(source.rglob('*')):
            name = 'Data/' + path.relative_to(source).as_posix()
            if path.suffix.lower() in ('.nif', '.ini'):
                data = path.read_bytes()
                pack, offset = store('russian', data, None)
                russian[name] = [name, len(data), pack, offset]
    if len(russian) != 14: raise SystemExit('Expected 14 Russian files')

    args.output.mkdir(parents=True, exist_ok=True)
    for old in args.output.glob('*.bin'): old.unlink()
    with ProcessPoolExecutor(8) as pool:
        listing = dict(pool.map(compress, [(n, bytes(d), args.output) for n, d in packs.items()]))
    (args.output / 'files.json').write_text(json.dumps({'packs': listing, 'songs': songs, 'releases': releases, 'russian': list(russian.values())}, separators=(',', ':')) + '\n')
    stored = sum(p['bytes'] for p in listing.values())
    print(f"{len(listing)} packs, {stored:,} bytes ({sum(p['packed'] for p in listing.values()):,} packed) for {total:,} bytes of game data")
    for name, p in sorted(listing.items()): print(f"  {name:16} {p['bytes']:>12,} {p['packed']:>12,}")


if __name__ == '__main__':
    main()
