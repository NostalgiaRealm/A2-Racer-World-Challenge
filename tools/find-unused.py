#!/usr/bin/env python3
"""Lists files of the disc's archive the game never read while it was played.
   READS=folder node tools/check-tracks.mjs URL FOLDER, the same for shoot-screens.mjs, then
   python3 tools/find-unused.py folder"""
import collections, json, pathlib, sys
sys.path.insert(0, str(pathlib.Path(__file__).parent))
from wr_archive import read_index

root = pathlib.Path(__file__).parent.parent / 'work/media'
disc = lambda name: {row[0]: (row[1], row[3]) for row in read_index((root / name / 'disc/WR.IDX').read_bytes())}
indexes = {'2004': disc('nl'), '2003': disc('uk')}
used = set()
for file in pathlib.Path(sys.argv[1]).glob('*.json'):
    reads = set(json.loads(file.read_text()))
    index = indexes['2003' if file.stem.endswith('2003') else '2004']
    used.update(name for name, (_, offsets) in index.items() if reads.intersection(offsets))
for year, index in indexes.items():
    unused = collections.defaultdict(list)
    for name in index:
        if name not in used:
            unused[name.rpartition('/')[0]].append(name.rpartition('/')[2])
    print(year, len(index), 'files,', sum(map(len, unused.values())), 'never read')
    for folder, files in sorted(unused.items()):
        print(f'\n{folder} ({len(files)}, {sum(index[folder + "/" + file][0] for file in files if folder):,} bytes)')
        print('  ' + ', '.join(sorted(files)))
