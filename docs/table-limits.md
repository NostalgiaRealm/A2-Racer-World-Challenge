# Fixed tables

No content was added to the original: the port has the tracks, cars, races and texts of the discs. Two things could still reach a limit.

| Table | Size | Used | Check |
|---|---|---|---|
| Tracks (`track.ini`) | 40 | 34: 17 tracks in two directions, and 6 empty places | all 34 driven, `tools/check-tracks.mjs` 0 to 33 |
| Cars (`cars.ini`) | 25 | 24 can be chosen: 20 racers and 4 police cars, the same numbers in the 2003 and 2004 files | cars of both sets driven |
| Unlocked cars in a player's record (0x5359E0, byte 0xDF + number) | 24 | 25 are written when everything is locked or unlocked (0x5156F2) | see below |
| Championships, tournaments, races | 6, 24, 78 | all | the longest tournament (10 races) played to its end |
| Language number in `WR.ini` | 0 to 3 | 0 to 3; the Russian edition uses 1 with its own files | all five editions started and driven |
| Save | 2,866 bytes | the same in every edition | byte for byte equal to the original's after a win, a loss and a championship |

The counts are read from the files by the program itself; it has no table of its own beside them that a second car set could overrun, because both sets have the same numbers.

Row 25 of `cars.ini`, a German police car, has no model and cannot be chosen. The loop that locks or unlocks every car still writes it, one byte past the 24 of the player's record. That byte is the switch for "direction" in the track menus. Both loops set the switch itself right after, so nothing goes wrong. The port keeps this as it is.
