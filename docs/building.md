# Building your own copy

Everything needed to build the released port is in the public repository at the release tag: source, the prepared game files (`public/assets/`, `public/game/`), Tour 2's `rcs.img` in three tracked pieces, the lockfile and the packaging configuration. You do not need the CD, the owner's folders, accounts, signing keys or a prebuilt release. GitLab holds the same tree.

Repeating the research from the original discs (recompiling `spel.dat`, converting the disc files) is a separate workflow; see the end of this page.

## Prerequisites

| Tool | For |
|---|---|
| git | the clone |
| Node.js 24 with npm | everything |
| Wine (64-bit) on the path | the Windows installer, when built on Linux |
| A Mac (or the GitHub workflow) | the macOS disk images |

`npm ci` downloads Electron 44.9.2, electron-builder 26.15.3 and the other locked packages from npm, and Electron's own binaries from GitHub.

## Steps

```bash
git clone --branch v1.1.7 https://github.com/NostalgiaRealm/A2-Racer-III-Europa-Tour.git
```

```bash
cd A2-Racer-III-Europa-Tour && npm ci
```

`npm ci` installs the locked dependencies and then runs `tools/large-files.mjs restore`. That joins `large-files/tour2-rcs.img.part-*` into `public/assets/tour2/game/rcs.img` and checks it against `large-files/SHA256SUMS` (SHA-256 `c1ed6e55…7b08e0b`). A wrong hash stops the install.

From GitLab: `git clone --branch v1.1.7 https://gitlab.com/Nostalgia_Realm/A2-Racer-III-Europa-Tour.git`, then the same steps.

### Browser build

```bash
npm run build
```

Output: `dist/`, the complete site (about 365 MB): `index.html`, the chooser, both tours' code and files, and the release's `v/` folder. Serve it with ranges (`node tools/serve.mjs --dist` at <http://127.0.0.1:4180/>), or put it on your own server: `docs/hosting.md`, "Your own copy". It does not run from `file://`.

### Linux

```bash
npm run desktop:linux
```

Output in `release/`: `A2-Racer-III-Europa-Tour-<version>-linux-x86_64.AppImage` and `A2-Racer-III-Europa-Tour-<version>-linux-x64.tar.gz` (x86-64). The game files inside are `dist/`, byte for byte; `tools/verify-desktop-package.mjs` checks that during the build and writes `integrity-linux-*.json`.

### Windows

```bash
npm run desktop:win
```

Output in `release/`: `A2-Racer-III-Europa-Tour-<version>-win-x64.exe` (x64 NSIS installer). On Linux this needs Wine. On Windows it runs natively.

### macOS

On a Mac, with the same clone and `npm ci`:

```bash
npm run desktop:prepare && npx --no-install electron-builder --mac --arm64 --publish never
```

Use `--x64` for Intel Macs. Output: `A2-Racer-III-Europa-Tour-<version>-mac-arm64.dmg` (or `-mac-x64.dmg`) in `release/`. Your build is ad-hoc signed (`identity: "-"`), like the official one; neither is notarized, so macOS asks once to allow it (right-click, Open). `.github/workflows/macos-release.yml` builds both architectures the same way on GitHub's runners.

## Differences from the official downloads

None in content: the packages hold the same `dist/` and the same Electron. The official files are built from the tag on the owner's machine (Linux, Windows) and on GitHub (macOS) and are listed in `SHA256SUMS.txt`. Your own build has different checksums (timestamps in the archives), is not signed by anyone (Windows SmartScreen warns about the installer, as it does about the official one), and is yours to run.

## Repeating the research from the discs

Not needed to build. To recompile the race code or redo the asset conversion you need your own copies of the two retail CDs, Python 3 with `capstone`, and ffmpeg: `original-game-decompiled/README.md`, `docs/recompiler.md` and `tools/prepare-assets.py`.

## Tested

docs/validation.md, "Fresh clone build (1.1.7)": which steps ran, on which platforms, and what was not tested.
