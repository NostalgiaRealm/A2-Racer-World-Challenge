# Coverage

| Program | Functions | Decompiled | Disassembly only | Instructions | Code bytes | Without instructions |
|---|---|---|---|---|---|---|
| WR-2004.exe | 10,981 | 10,980 | 1 | 671,634 | 2,125,824 | 85,316 |
| WR-2003.exe | 14,115 | 14,108 | 7 | 701,703 | 2,174,976 | 60,962 |
| autorun.exe | 5,787 | 5,773 | 14 | 86,865 | 291,840 | 57,213 |
| setup.exe | 26 | 26 | 0 | 2,718 | 8,704 | 445 |

The numbers come from `decompiled/*/summary.json`; `failed_functions.csv` names the functions without pseudocode. "Without instructions" is padding, tables and text inside the code section, and some code Ghidra did not reach (`code_gaps.csv`). The compiler follows the code from its own list and found no call it could not link.

Decompiled does not mean understood. Most functions keep a generated name. Large parts of WR.exe are libraries of others: NetImmerse 4.2.2, Ipion physics, the Miles library's loader and Microsoft's C++ runtime.

Not decompiled: `Mss32.dll` (Miles Sound System), the DirectX and Windows Media installers on the discs, the CD Expert disc's trainer and the frame rate patch by others. The port contains none of them.
