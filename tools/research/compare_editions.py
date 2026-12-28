#!/usr/bin/env python3
"""Compare two unpacked archives and the loose disc files next to them: compare_editions.py MEDIA_A MEDIA_B"""
import hashlib, json, sys
from pathlib import Path
a, b = map(Path, sys.argv[1:3])
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def loose(root):
    return {str(p.relative_to(root)).lower(): (p.stat().st_size, sha(p)) for p in root.rglob('*')
            if p.is_file() and not any(x in str(p).lower() for x in ('dxsetup', 'redist', 'msmedia', 'wr.img', 'wr.idx'))}
for title, x, y in (('archive', *[{k: (v['size'], v['sha256']) for k, v in json.load(open(r / 'members.json')).items()} for r in (a, b)]),
                    ('loose', loose(a / 'disc'), loose(b / 'disc'))):
    same = sum(x[k] == y.get(k) for k in x)
    print(f'== {title}: {len(x)} / {len(y)} files, {same} identical')
    for k in sorted(x.keys() | y.keys()):
        if x.get(k) != y.get(k): print('  ', k, x.get(k, ('-',))[0], y.get(k, ('-',))[0])
