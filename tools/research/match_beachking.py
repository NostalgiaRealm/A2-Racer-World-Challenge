#!/usr/bin/env python3
"""Map reviewed Beach King engine routines onto WR.exe by masked x86 signatures.

Both programs link NetImmerse 4.2.2, the MSVC 6 runtime and the same Davilex
support library statically. A signature keeps opcode bytes and masks branch
targets and every operand that points into the image. Usage:
match_beachking.py BEACHKING.EXE BK_FUNCTIONS.CSV WR.EXE [ADDRESS...]"""
import csv, re, sys, json
import capstone, pefile
from capstone import x86

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.detail = True

def load(path):
    pe = pefile.PE(path, fast_load=True)
    return pe.OPTIONAL_HEADER.ImageBase, pe.get_memory_mapped_image(), pe

def signature(mem, base, start, limit, size_of_image):
    out = []; pos = start - base; total = 0; ops = []
    for i in md.disasm(mem[pos:pos + limit], start):
        raw = bytearray(i.bytes); mask = bytearray(b'\1' * len(raw))
        def hide(off, n):
            for k in range(off, off + n): mask[k] = 0
        for op in i.operands:
            if op.type == x86.X86_OP_IMM and i.imm_size == 4 and (i.group(capstone.CS_GRP_JUMP) or i.group(capstone.CS_GRP_CALL) or base <= (op.imm & 0xffffffff) < base + size_of_image):
                hide(i.imm_offset, 4)
            if op.type == x86.X86_OP_MEM and i.disp_size == 4 and base <= (op.mem.disp & 0xffffffff) < base + size_of_image:
                hide(i.disp_offset, 4)
        out.append(b''.join(re.escape(bytes([b])) if m else b'.' for b, m in zip(raw, mask)))
        ops.append(i); total += len(raw)
    return b''.join(out), total, ops

def main():
    bk, funcs, wr = sys.argv[1:4]
    want = [int(a, 0) for a in sys.argv[4:]]
    base, mem, _ = load(bk); wbase, wmem, wpe = load(wr)
    text = wpe.sections[0]; lo = text.VirtualAddress; hi = lo + text.Misc_VirtualSize
    ranges = {int(r['address'], 16): max(int(p.split('-')[1], 16) for p in r['body_ranges'].split(';')) + 1
              for r in csv.DictReader(open(funcs))}
    result = {}
    for a in want or sorted(ranges):
        end = ranges.get(a, a + 48)
        if a not in ranges:
            owner = [s for s in ranges if s <= a < ranges[s]]
            if owner: end = min(ranges[owner[-1]], a + 96)
        pat, n, _ = signature(mem, base, a, min(end - a, 4000), len(mem))
        hits = [m.start() + wbase for m in re.finditer(b'(?s)(?=' + pat + b')', wmem[lo:hi])][:9] if n >= 5 else []
        result[a] = [h + lo for h in hits]
    if want:
        for a, h in result.items(): print(hex(a), [hex(x) for x in h])
    else:
        json.dump({hex(a): [hex(x) for x in h] for a, h in result.items()}, open('work/match.json', 'w'))
        print(len(result), 'unique', sum(len(h) == 1 for h in result.values()), 'none', sum(not h for h in result.values()))

main()
