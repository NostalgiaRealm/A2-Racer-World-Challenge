# World Challenge in the browser

**A2 Racer · Autobahn Raser · London Racer · Paris-Marseille Racing**

One port of the street racing game Davilex released in 2003 and 2004 under four names, for desktop and mobile browsers, and for Windows, Linux and macOS as a desktop app. The original program `WR.exe` is translated from x86 to WebAssembly at build time, and the browser runs that code live while you play. Handling, opponents, traffic, police, damage, prizes, menus and results are the original's. All pictures, music, speech and texts come from the discs.

**Play it: <https://games.nostalgiarealm.com/a2racerworldchallenge/>**

[Changelog](CHANGELOG.md), [release notes](docs/releases/1.0.0.md). Downloads: [GitHub](https://github.com/NostalgiaRealm/A2-Racer-World-Challenge/releases/latest), [GitLab](https://gitlab.com/Nostalgia_Realm/A2-Racer-World-Challenge/-/releases).

## Which game do you want to play?

The game asks this at every start. Each edition has its own title, language, texts, speech and saves.

| Edition | Title | Texts | Speech |
|---|---|---|---|
| Netherlands | A2 Racer – World Challenge | Dutch | English, as in the original |
| Germany | Autobahn Raser – World Challenge | German | German |
| France | Paris-Marseille Racing – Édition Tour du Monde | French | French |
| United Kingdom | London Racer – World Challenge | English | English |
| Russia | London Racer – World Challenge | Russian, a translation by the community | English |

The cars were redrawn between the British release of 2003 and the Dutch one of 2004. Below the editions you choose which of the two you want. [docs/editions.md](docs/editions.md) tells what differs, and which games were left out and why.

## Credits

Game: Davilex Games. This port is not a fork: it is translated from the original program, and no earlier port or decompilation of it was found. Shipped with it:

- [libav.js](https://github.com/Yahweasel/libav.js) with FFmpeg (LGPL 2.1), which plays the songs and the logo film
- the steering wheel drawing from [Car Controls](https://opengameart.org/content/car-controls) by looneybits (CC0)
- the Russian texts and fonts of an unknown community translator

Full texts: `licenses.html` in every build, [web/licenses/](web/licenses/).

## Controls

| Action | Keyboard, layout 1 | Controller (Xbox / PlayStation) | Touch |
|---|---|---|---|
| Steer | left, right | left stick or D-pad | wheel |
| Gas; brake and reverse | up; down | RT or A / R2 or Cross; LT or X / L2 or Square | wheel up; down |
| Nitro | right Shift | RB / R1 | Nitro |
| Handbrake | = | B / Circle | Handbrake |
| Camera | . | Y / Triangle | Camera |
| Horn | / | LB / L1 | Horn |
| Back on the road | Enter | Back / Share | On the road |
| Pause | Escape | Start / Options | Pause |
| Menu | arrows, Enter, Escape | D-pad or stick, A, B | arrows, OK, Back |
| Skip the film | Enter, Space, Escape | A, B, Start or Back | tap, or Skip |
| Hide or show the port's own buttons | F9 | both sticks pressed | three fingers on the picture |

The original has six fixed layouts for the keyboard, two of them for a second player, in its own menu Options → Controller. Two controllers work for a duel; with one, the second player has the keyboard. Controllers vibrate as in the PlayStation 2 release ([docs/vibration.md](docs/vibration.md)).

The cogwheel has the resolution, a render scale from 0.25× to 5×, MSAA, an FPS counter, volume, touch controls, vibration and, switched off by default, developer tools and unreleased content ([docs/hidden-content.md](docs/hidden-content.md)).

## What was tested

In the reduced scope this project uses; full parity with the original is not claimed. [docs/functional-parity.md](docs/functional-parity.md) has the results, the differences and what was not tested.

## Build it yourself

Node.js 24. No disc, account or key is needed.

```bash
npm ci && npm start
```

[docs/building.md](docs/building.md) has the browser build and the desktop packages, [docs/hosting.md](docs/hosting.md) how to host your own copy.

## Documents

| Document | Content |
|---|---|
| [AGENTS.md](AGENTS.md) | Layout, commands and checks, for contributors and AI assistants |
| [docs/editions.md](docs/editions.md) | The releases, what differs, what was left out |
| [docs/recompiler.md](docs/recompiler.md) | How the program becomes WebAssembly, and the changed bytes |
| [docs/functional-parity.md](docs/functional-parity.md) | Differences, bugs found and test results |
| [docs/table-limits.md](docs/table-limits.md) | Fixed tables of the original |
| [docs/hidden-content.md](docs/hidden-content.md), [docs/vibration.md](docs/vibration.md) | Unused content, vibration |
| [docs/building.md](docs/building.md), [docs/hosting.md](docs/hosting.md), [docs/releasing.md](docs/releasing.md) | Building, hosting, releasing |
| [original-game-decompiled/README.md](original-game-decompiled/README.md) | The full decompilation |
| [docs/request.txt](docs/request.txt) | The brief |

## Rights

The game, its code, media and fonts retain their owners' rights. This project is not affiliated with Davilex and claims no ownership of or redistribution license for them. The code in `original-game-decompiled/decompiled/` is generated pseudocode, not the developers' source.
