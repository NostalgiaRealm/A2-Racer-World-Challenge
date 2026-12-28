#!/usr/bin/env python3
"""x86view.py EXE xref ADDR|IMPORT  |  x86view.py EXE ADDR [COUNT]   small disassembly helper"""
import sys, struct, pefile, capstone
pe=pefile.PE(sys.argv[1]); base=pe.OPTIONAL_HEADER.ImageBase; mem=pe.get_memory_mapped_image()
imp={i.address:(i.name or b'?').decode() for d in pe.DIRECTORY_ENTRY_IMPORT for i in d.imports}
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
t=pe.sections[0]; lo=t.VirtualAddress+base; hi=lo+t.Misc_VirtualSize
def show(i):
    s=''
    for a,n in imp.items():
        if hex(a) in i.op_str: s=' ; '+n
    print(f'{i.address:08x} {i.mnemonic} {i.op_str}{s}')
if sys.argv[2]=='xref':
    q=sys.argv[3]; a=int(q,0) if q.startswith('0x') else next(k for k,v in imp.items() if v==q)
    raw=mem; p=struct.pack('<I',a); k=raw.find(p)
    while k>=0:
        print('abs',hex(k+base)); k=raw.find(p,k+1)
    for k in range(lo-base,hi-base-5):
        if raw[k] in (0xe8,0xe9) and (k+base+5+struct.unpack_from('<i',raw,k+1)[0])&0xffffffff==a: print('rel',hex(k+base))
else:
    a=int(sys.argv[2],0); n=int(sys.argv[3]) if len(sys.argv)>3 else 60
    for c,i in enumerate(md.disasm(mem[a-base:a-base+n*12],a)):
        show(i)
        if c>=n: break
