# Changelog

## Unreleased

- The car no longer jumps to and fro in front of the camera while driving. The original did this too whenever pictures took unequal time.
- Driving stays smooth however long the game has been running. The game's clocks got coarser with time: after two hours the car visibly jumped.
- Surfaces close to each other no longer flicker through each other with MSAA, a render scale other than 1× or in the mirror: the depth is now 24 bits everywhere.
- Distant roads and walls no longer shimmer. The game had mipmaps but turned them off; they are on now, with 16× anisotropic filtering (not in WebKit: Safari and browsers on iPhone and iPad).

## 1.0.0

First release.

- Five editions in one port: Dutch, German, French, English and Russian, each with its own title, texts, speech and saves, and a choice between the cars of 2003 and 2004.
- The whole game: championships, time trial, quick race and duel for two players on one screen; 17 tracks in two directions and 24 cars.
- As many pictures a second as the screen shows, at the right game speed. Any screen shape, render scale from 0.25× to 5×, MSAA and an FPS counter.
- Keyboard, touch with a steering wheel, and one or two controllers with the vibration of the PlayStation 2 release.
- Under the cogwheel, off by default: the game's nine cheats and a hidden shop demo in which the game drives itself.
- Loading goes on by itself when a file ends early or the server is busy.
- For browsers, Windows, Linux and macOS.
