# World Challenge: decompilation

Static analysis of the programs on the discs of A2 Racer / Autobahn Raser / London Racer / Paris-Marseille Racing – World Challenge (Davilex, 2003 and 2004), made with Ghidra 12.1.4. The browser port in the parent folder is translated from `WR-2004.exe`. The code here is generated pseudocode, not the developers' source.

| Path | Content |
|---|---|
| `original/` | The programs, unchanged |
| `decompiled/<program>/` | `decompiled.c`, one file for each function in `functions/`, `disassembly.asm` with addresses, and lists of functions, calls, strings, imports and references |
| `annotations/` | The function list the port's compiler reads. It was made in an earlier run with a stricter list of 10,560 functions |
| `scripts/` | Makes `decompiled/` again: `GHIDRA_PROJ_ROOT=/folder scripts/run_ghidra.sh WR-2004.exe original/WR-2004.exe` |

| Program | What | SHA-256 |
|---|---|---|
| WR-2004.exe | The game, on the Dutch discs of 2004 | 5bd169ec3b450423b6dde188ca484b59e3f7c425586bbcef19980806f0b72a0b |
| WR-2003.exe | The game, on the British disc of 2003 and in the Russian translation | e13f7f3da4820ff93dc294a0151899fb6927261335c24db88950c57ec6b995a2 |
| autorun.exe | The disc's start menu, the same file on the Dutch and British discs | 6882d7f65c52c0b39652a46030b7114060702d935f77b5e36c73117fbe4715a9 |
| setup.exe | Starts the installer, from the Dutch disc | 281bd3fa2e619c33c794e393b37c89fa216e3c1c438a2a83c564f571d1b1f789 |

[LLM_GUIDE.md](LLM_GUIDE.md) helps to find something, [COVERAGE_REPORT.md](COVERAGE_REPORT.md) tells what is and is not covered.
