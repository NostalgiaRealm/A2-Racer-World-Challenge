#!/usr/bin/env python3
"""List or unpack Davilex WR.IDX/WR.IMG archives (World Challenge, PC and PS2).

Index: u32 version, 28 byte company name, 16 byte root record, u32 root count,
then a tree. Record: u16 kind (1 file, 0 folder), u16 flags, two u32, zero
terminated name padded to 4 bytes. File: u32 size, u32 stored size, u32 block
count, u32 offsets. Folder: u32 item count followed by its records."""
import argparse, hashlib, json, struct
from pathlib import Path


def read_index(data):
    pos = 0x34
    out = []

    def u32():
        nonlocal pos
        value = struct.unpack_from('<I', data, pos)[0]
        pos += 4
        return value

    def items(count, folder):
        nonlocal pos
        for _ in range(count):
            head = u32()
            if u32() or u32():
                raise ValueError(f'unexpected record header at {pos:#x}')
            end = data.index(0, pos)
            name = data[pos:end].decode('latin-1')
            pos += (end - pos + 4) // 4 * 4
            path = folder + name
            if head & 1:
                size, stored, blocks = u32(), u32(), u32()
                out.append((path, size, stored, [u32() for _ in range(blocks)], head >> 16))
            else:
                items(u32(), path + '/')

    pos = 0x30
    items(u32(), '')
    if pos != len(data):
        raise ValueError(f'index ends at {pos:#x}, not {len(data):#x}')
    return out


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('index', type=Path)
    parser.add_argument('--unpack', type=Path)
    parser.add_argument('--json', type=Path, help='write path, size and SHA-256 per member')
    args = parser.parse_args()
    image = next(p for p in args.index.parent.iterdir() if p.name.lower() == args.index.stem.lower() + '.img')
    rows = {}
    with image.open('rb') as source:
        for path, size, stored, blocks, flags in read_index(args.index.read_bytes()):
            source.seek(blocks[0])
            data = source.read(size)
            rows[path] = {'size': size, 'stored': stored, 'offsets': blocks, 'flags': flags,
                          'sha256': hashlib.sha256(data).hexdigest()}
            if args.unpack:
                target = args.unpack / path
                if '..' in target.parts:
                    raise ValueError(path)
                target.parent.mkdir(parents=True, exist_ok=True)
                target.write_bytes(data)
    if args.json:
        args.json.write_text(json.dumps(rows, indent=1))
    print(len(rows), 'members', sum(r['size'] for r in rows.values()), 'bytes',
          'multi-block', sum(len(r['offsets']) > 1 for r in rows.values()),
          'packed', sum(r['size'] != r['stored'] for r in rows.values()))


if __name__ == '__main__':
    main()
