#!/usr/bin/env python3
"""Find the WR.exe address of a Beach King code site by the masked code around it.

map_site.py BEACHKING.EXE BK_FUNCTIONS.CSV WR.EXE SITE..."""
import re, sys, csv, bisect
from pathlib import Path
sys.path.insert(0, str(Path(__file__).parent))
from match_beachking import load, signature
bk, funcs, wr = sys.argv[1:4]
base, mem, _ = load(bk); wbase, wmem, wpe = load(wr); wmem = bytes(wmem)
starts = sorted(int(r['address'], 16) for r in csv.DictReader(open(funcs)))
t = wpe.sections[0]; text = wmem[t.VirtualAddress:t.VirtualAddress + t.Misc_VirtualSize]
for site in (int(a, 0) for a in sys.argv[4:]):
    f = starts[bisect.bisect_right(starts, site) - 1]
    _, _, ops = signature(mem, base, f, site - f + 160, len(mem))
    at = next((k for k, i in enumerate(ops) if i.address >= site), None)
    if at is None or ops[at].address != site: print(hex(site), 'not on an instruction of', hex(f)); continue
    for before, after in ((40, 30), (24, 20), (16, 12), (10, 8), (12, 3), (3, 12), (6, 5), (4, 4)):
        a = ops[max(0, at - before)].address; b = ops[min(len(ops) - 1, at + after)].address
        sig, _, _ = signature(mem, base, a, b - a, len(mem))
        hits = [m.start() for m in re.finditer(sig, text, re.S)]
        if hits: break
    print(hex(site), 'fn', hex(f), 'window', before, after, '->', [hex(h + wbase + t.VirtualAddress + site - a) for h in hits[:6]])
