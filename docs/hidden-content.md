# Hidden and unused content

What the discs hold but a player never gets to see. "Shown" means it is under the cogwheel, in the section "Developer tools and unreleased content". Until a player opens it there, nothing in the game changes. Found by reading the program and by comparing the 2,344 files in the archive with what the game reads on every track and in every menu (`READS=folder node tools/check-tracks.mjs …`, `tools/find-unused.py`).

| Find | Where | In the port |
|---|---|---|
| Shop demo: computer drivers race in Berlin, London, Paris, New York, Marseille and Hamburg under the logo and "Press Enter" | `[Boot] Menu Mode=2` in WR.ini, `data/ini/demo.ini`, state `AppStateMenuBootDemo` (0x4172A0) | Shown: "Shop demo: the game drives itself". It also needs `DisableIntro=1`: after Enter it asks for `Intro.avi`, a film on none of the discs |
| Nine cheats: function keys in a menu or while paused | 0x514D02 and 0x515527 | Shown: choose one, the port types the keys. The keys themselves work as well, as in the original |
| Developers' start menu: application, play mode, "Race Debug", "Race Demo" | `Menu Mode=1`, 0x416AA0; its picture `menu.tga` is there | Not shown. The class that should draw it is empty in the PC program, which stops there |
| `Menu Mode=3` | 0x416960 | Not shown: a state without code, the program stops |
| Race against the police ("VersusCop", "copvsracer"), police drivers in three grades, FBI drivers | names in 0x418E70 and 0x404A50, `aicops_*.ini`, `aicopsfbi_*.ini`, `BonusPropertiesVersusCop` | Not shown: the game has no start for it and never reads the files. The four police cars themselves can be won or unlocked |
| German police car | car 25 in `cars.ini`, its sound and driving data | Not shown: no model |
| Money to collect | `moneysmall`, `moneynormal`, `moneybig` (.nif and .ini) | Not shown: no track has any |
| Pedestrians that walk, run and jump out of the way | `pedestrian.ini` | Not shown: the models are missing |
| Other fonts: headache, startrek, microgrammadmedext, comicshad, arialsmall | `data/bitmaps`, `data/ini` | Not shown: no text uses them |
| Reflections, water splashes, fountains, extra lamps and test objects | `e_chrome`, `e_glass`, `e_metallic`, `particle_fountain`, `watersplash`, `lm03_wtc`, `test_weightclass` and others | Not shown: parts without a place in a track |
| Windows for a language choice and for a memory card | `CWinSelectLanguage`, `CWinMemoryCard` | Not shown: made for the PlayStation 2, no screen for them on the PC discs |

Nothing found: level editor, extra tracks, speech for other languages, printing.
