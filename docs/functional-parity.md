# The port beside the original

Tested in the reduced scope of this project. Full parity with the original is not claimed. The original for all comparisons was the Dutch disc of 2004 in Wine 11.23.

## Deliberate differences

| Original | Port |
|---|---|
| One title and language for each disc | A choice of five editions and two car sets at every start |
| 640×480, or another 4:3 size | Any size. Wide and upright screens see more of the road, menus keep their shape |
| At most 100 pictures a second; the physics step was never shorter than 1/200 s, so faster screens would speed the game up | No limit; steps from 1/1000 to 1/10 s |
| Steering with a joystick is all or nothing in most layouts | The sticks steer gradually, through the game's own analog steering |
| No vibration on the PC | Vibration as in the PlayStation 2 release, [vibration.md](vibration.md) |
| A cheat changes the save for good | Typed from the cogwheel, the progress from before it can be put back |
| Exit closes the program | Exit returns to the choice of editions |

## Bugs of the original, fixed

| Bug | Now |
|---|---|
| The game speeds up on computers that draw more than 200 pictures a second (0x43051D) | Same speed from 25 to 400 pictures a second, measured |
| `Menu Mode=2`, the shop demo, stops at a black screen after Enter because `Intro.avi` is missing | Started with the game's own switch that skips films |

## Bugs of the port, found by testing and fixed

| Bug | Cause | Check that finds it again |
|---|---|---|
| Objects without a picture on many tracks | Files that tracks share were stored with one track | `build-data.py` stops; `report.data.early` |
| The game hung on some tracks | A physics step of length 0 | `check-tracks.mjs` |
| Menus half a pixel to the side | Direct3D 7 counts pixel centres differently | `screens.mjs` |
| Black blocks around the mirror on wide and upright screens | Clearing it used 4:3 measures | `check-play.mjs`, its pictures |
| Start on a controller, or OK on a touch screen, paused the game again right after "continue"; race buttons over the pause menu | The pause menu keeps the race display on, and the port took that for driving | `check-pad.mjs`, `check-android.mjs` |
| Race buttons over the corner buttons on a low, wide phone screen | Too little height for three rows | `check-android.mjs`, its pictures |
| The car seemed to lag behind the camera and stutter. In the original too | The camera's distance depended on the time of each single picture; the port also read the clock unevenly (`web/player/clock.mjs` now gives each turn a whole number of the screen's periods) | `check-smooth.mjs`, which fails on 1.0.0 in three browsers; `check-clock.mjs` |
| The longer the program ran, the more the car stuttered: a jump per picture of up to 1.5% of a step after half an hour, 5% after two hours, 26% after six. In the original too | The main timer, the race clock and the scaled time keep their times as 32-bit numbers. The exact numbers are now kept beside them (`CLOCK_FIELDS` in `link_wr.py`): about 0.1% at any time | `check-smooth.mjs URL BROWSER 6`, which moves the clock six hours on and fails on 1.0.0. No six real hours were played |
| Surfaces flickered through each other with MSAA, a render scale other than 1×, and in the mirror. Port only | Those buffers had 16 bits of depth, now 24. The normal picture already had 24 in the three tested browsers; if a browser gives less, the port draws into its own buffer | `check-depth.mjs`: the same 12 pictures have about 80,000 wrong pixels with 16 bits and 0 with the port's depth, compared with 32 bits (Chromium, also with MSAA 4× at 150%; WebKit 44,000 and 0; Firefox gives 24 bits even when 16 are asked for) |
| Distant textures shimmered. In the original too | The game reads `MipMapByDefault=1` and then turns mipmaps off again (`0x501C0E`); the port also said it had no filter for them. Both changed, with 16× anisotropic filtering for the world and the mirror. Not in WebKit, which drew less than one picture a second with it on this computer | `check-depth.mjs` counts the textures with mipmaps. The main menu opens about 0.4 s later in Firefox and 0.1 s in Chromium |

## Results

| Test | Result |
|---|---|
| Screens and saves beside the original (`screens.mjs`) | 65 screens, 4 saves. No problems; 34 screens have a moving part and were compared by eye. Saves after a win, a loss and a completed championship are byte for byte equal |
| Tracks (`check-tracks.mjs`) | All 17 in both directions load and drive, spread over the editions and both car sets |
| Championship | First tournament won and lost. The longest tournament (10 races) played to its end with the game's own "finish" code |
| Browsers (`check-play.mjs`) | Chromium, Firefox and WebKit: an option kept after reopening, a race, no flicker in the pictures compared, no errors |
| Steady car (`check-smooth.mjs`) | Same three browsers, steering, every tenth picture held up. 90% of the pictures shift the car by less than 0.3 thousandths of its distance; in 1.0.0 that was 11 to 21. Not compared with the original running |
| Controller (`check-pad.mjs`) | Same three browsers, a simulated controller from the choice screen into a race |
| Android (`check-android.mjs`) | Chrome 124 on an emulator with Android 15: real touches through menus, race, pause and cogwheel, upright and sideways; the save kept after closing Chrome |
| Downloads (`check-downloads.mjs`) | 11 requests to the menu, 14 to the first race. Files cut short, dropped connections, 429 and 503 are all asked for again, in three browsers |
| Developer section (`check-developer.mjs`) | Cheat, restored save, shop demo |
| Desktop packages | See the release notes |
| Live website, 28 December 2026 | A race in Chromium, Firefox and WebKit on the public address. All 52 served files equal the build, also through gzip where used; ranges, 404 and 416 follow the server's rules |

## Not tested

- A physical phone, controller or screen faster than 60 pictures a second.
- Native Windows, and the macOS packages started.
- The sound beside the original by ear or by measurement. Songs, engine, effects and speech play, and no sound file is missing.
- Most championship races driven by a person, and the 74 races other than those named above in a championship.
- Two people in a duel; it was started and compared with the original at 640×480.
- An update of the website from an older release: this is the first.
