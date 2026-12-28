# Releasing

1. Set the version in `package.json`, write `CHANGELOG.md` and `docs/releases/<version>.md`, commit.
2. `npm run build`, run the checks of [AGENTS.md](../AGENTS.md) on `dist/`.
3. `npm run desktop:linux`, `npm run desktop:win`; start both (`tools/check-wine.sh` for Windows).
4. Tag `v<version>`, push to GitHub and GitLab, make a draft release on GitHub. The macOS workflow adds its packages there.
5. `npm run release:archives` (with `-- --decompile` when `original-game-decompiled/` changed), then `tools/publish-release.sh <version>`.
6. `tools/deploy-website.sh`, then look at the page, the downloads and the card signed out.

The decompiled source archive leaves out the Ghidra projects and logs.
