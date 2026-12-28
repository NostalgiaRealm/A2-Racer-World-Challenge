# Building

Everything needed is in the repository: the game's data is in `game/data/`, the translated program in `game/program/`.

```bash
npm ci
npm start              # http://127.0.0.1:8093/
npm run build          # dist/, the browser version for a web server
npm run desktop:linux  # release/: AppImage and tar.gz
npm run desktop:win    # release/: installer (on Linux this needs Wine)
```

macOS packages are built on GitHub by `.github/workflows/macos-release.yml`; on a Mac, `npm run build && npx electron-builder --mac`. They are not signed.

Only to make the data or the program again from discs: unpack them to `work/media/<nl|uk|ru>/`, then `python3 tools/build-data.py` and [recompiler.md](recompiler.md).

Use Node.js 24. `npm test` does not exist; the checks are listed in [AGENTS.md](../AGENTS.md).
