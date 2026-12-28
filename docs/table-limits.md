# Fixed tables

No content was added to the original: the port has the tracks, cars, races and texts of the discs. Two things could still reach a limit.

| Table | Size | Used | Check |
|---|---|---|---|
| Tracks (`track.ini`) | 40 | 34: 17 tracks in two directions, and 6 empty places | all 17 driven, `tools/check-tracks.mjs` |
| Cars (`cars.ini`) | 25 | 25, the same numbers in the 2003 and 2004 files | cars of both sets driven |
| Championships, tournaments, races | 6, 24, 78 | all | the longest tournament (10 races) played to its end |
| Language number in `WR.ini` | 0 to 3 | 0 to 3; the Russian edition uses 1 with its own files | all five editions started and driven |
| Save | 2,866 bytes | the same in every edition | byte for byte equal to the original's after a win, a loss and a championship |

The counts are read from the files by the program itself; it has no table of its own beside them that a second car set could overrun, because both sets have the same numbers.
