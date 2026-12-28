# Finding your way

- An address is the same everywhere: in `disassembly.asm`, in the file name of a function, in `annotations/`, in `docs/` of the port, and in the running port (`report.game.machine`). The addresses below are of WR-2004.exe; WR-2003.exe has others.
- `grep -l "DAT_0065681c" decompiled/WR-2004.exe/functions/*.c` finds every user of a variable; `calls.csv` has callers, `data_refs.csv` reads and writes, `strings.csv` texts with the functions that use them.
- C++ of Visual C++ 6: `this` is in ECX, virtual functions go through tables in `.rdata`. Class names are in the RTTI strings (`.?AVCWinSelectCar@@`).
- Trust in this order: the bytes and the running program, the disassembly, the pseudocode, names.

| Address | What |
|---|---|
| `0x45A4E0`, `0x45A5EB` | Set-up in WinMain, message loop |
| `0x506180` | Save (`SaveGame.dat`) |
| `0x514D02`, `0x515527` | Secret codes in the menus |
| `0x49AF20` → `0x494970` → `0x430500` | One turn of the game, physics, length of its step |
| `0x42F020` | Collision search between two shapes |
| `0x53BD0F`, `0x53CE80` | Steering, and its analog form |
| `0x53C7C0`, `0x53C800` | The four vibration effects, update of a human driver |
| `0x56C8B7` | Culling planes of a camera |
| `0x602833`, `0x6028AF` | Reads pixels back to see whether a lamp is visible |
