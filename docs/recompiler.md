# From WR.exe to WebAssembly

`tools/recomp/link_wr.py` translates the whole program ahead of time with the compiler of the A2 Racer 4 port (`tools/recomp/compiler/`): 10,560 functions become `game/program/program.wasm.bin`, `link.json` describes how it is started. Nothing is interpreted or emulated in the browser. `web/player/` replaces Windows, DirectDraw, Direct3D 7, DirectInput, Miles and Windows Media.

The list of functions comes from Ghidra (`original-game-decompiled/annotations/`). 25 places that would need something the compiler does not know end in an explicit stop; none was reached in the tests. The x87 registers are 64-bit floating point.

## Changed bytes

| Address | What | Why |
|---|---|---|
| `0x45A68A` | the message loop ends after one turn | the browser calls the next one |
| `0x6453AC` | 25 → 0 | the engine waited in every turn to stay at 25 pictures a second |
| `0x45B6E3` | 0.01 → 0 | the engine drew at most 100 pictures a second |
| `0x43051D`, `0x43052A` | 1/200 → 1/1000 s | the shortest step of the physics. On a screen faster than 200 Hz the game ran too fast. It cannot be 0: the engine divides by it and its collision search (`0x42F020`) then never ends |

## Added in between

- The culling planes are made for the shape of the window (`0x56C8B7`).
- Collision meshes are kept apart by a serial number, because their key was a memory address that can be used again (`0x4ABD20`, the same fix as in the Beach King Stunt Racer port).
- Sticks and the wheel on the screen feed the program's own analog steering (`0x53BD0F`).
- The camera behind the car (`0x4099C0` and on, class `CAppCameraPropertyFollowVehicle`) goes `rate × time of the last picture` of the way to its place, at four places (`0x408C7E`, `0x408E47`, `0x4092DD`, `0x4094FC`). Every longer or shorter picture therefore moved the car to and fro in the picture. The weight is now `t / (t + 1/rate − 1/60)`: the same at 60 pictures a second, and at a steady speed the car keeps its distance whatever the time of a picture is.
- Clocks (`0x45B9C0`, `0x49A560`, `0x479D40`) store times as 32-bit numbers, whose steps grow to 0.5 ms after two hours and 2 ms after six. Each of the five fields in `CLOCK_FIELDS` now has its exact number at `0xF1000`, and where the program subtracts or adds the field, the rounding is put right.
- `0x501C0E` turned mipmaps off after WR.ini had turned them on; it now leaves them on.
- The driver's update leaves its address for the vibration (`0x53C800`).

Build again: `python3 tools/recomp/link_wr.py` (needs Capstone), then copy `build/program/` to `game/program/` with the program compressed by `gzip -9n` as `program.wasm.bin`.
