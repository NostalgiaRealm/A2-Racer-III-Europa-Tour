# A2 Racer III – Europa Tour in the browser

Tested (1.1.11, per the port's testing scope): progress kept however the page is closed and the race HUD at seven screen sizes in Chromium, Firefox and WebKit, Tour 1 M25 South from a fresh profile with real keys (a race left, a race finished, results, relaunch), a Tour 2 Dortmund smoke test, the cogwheel, the website update from 1.1.10, memory and speed, the Linux package, and the Windows installer under Wine (not native Windows). Android Chrome was last tested in 1.1.7. Not tested: every route, a physical phone, the macOS package started. Full parity is not claimed. See [what was checked](docs/validation.md).

A port of the Dutch two-CD racing game by Davilex (1999) to desktop and mobile browsers, and to Linux, Windows and macOS as a desktop app. The game has two tours: **Tour 1 Engeland** (CD 1, built on M25 Racer) and **Tour 2 Duitsland** (CD 2, built on Autobahn Raser II). They have different race programs. Each tour's retail `Data/spel.dat` is recompiled from x86 to its own WebAssembly module at build time, and the browser runs that translated code live while you drive. Handling, AI, traffic, police, timing, results and HUD are the original's. The menus are rebuilt from the original Delphi forms of each tour's `menu.exe`. All artwork, music, speech and text are the Dutch originals.

**Play it: <https://games.nostalgiarealm.com/a2racer3/>**. The page opens the disc's tour chooser.

Version 1.1.11. [Changelog](CHANGELOG.md), [release notes](docs/releases/1.1.11.md). Downloads: [GitHub](https://github.com/NostalgiaRealm/A2-Racer-III-Europa-Tour/releases/latest), [GitLab](https://gitlab.com/Nostalgia_Realm/A2-Racer-III-Europa-Tour/-/releases). Repositories: [GitHub](https://github.com/NostalgiaRealm/A2-Racer-III-Europa-Tour), [GitLab](https://gitlab.com/Nostalgia_Realm/A2-Racer-III-Europa-Tour).

| Tour | Disc | Race program | SHA-256 of `spel.dat` |
|---|---|---|---|
| 1 Engeland | CD 1 | M25 Racer v1.00 | `4754e7d6…0f8d` |
| 2 Duitsland | CD 2 | Autobahn Raser II v1.00 | `17e8da1b…883e` |

The page loads only the selected tour's module, menu and files; the two are kept apart throughout (address maps, menus, assets, saves).

## Documents

| Document | Content |
|---|---|
| [`docs/request.txt`](docs/request.txt) | The brief |
| [`AGENTS.md`](AGENTS.md) | Layout, commands and checks, for contributors and AI assistants |
| [`docs/recompiler.md`](docs/recompiler.md) | How each `spel.dat` becomes WebAssembly |
| [`docs/platform-notes.md`](docs/platform-notes.md) | The Win32, DirectX and file host; graphics, sound, input |
| [`docs/menu/`](docs/menu/) | The menu reconstruction |
| [`docs/intentional-differences.md`](docs/intentional-differences.md) | What differs from the original on purpose |
| [`docs/validation.md`](docs/validation.md) | Checks, results, limits |
| [`docs/functional-parity.md`](docs/functional-parity.md) | Every difference and bug found, with fixes and the upgrade checks |
| [`docs/building.md`](docs/building.md) | Build the web version and the desktop apps yourself from a clone |
| [`docs/hosting.md`](docs/hosting.md) | The live site, how it is updated, and how to host your own copy |
| [`docs/releasing.md`](docs/releasing.md), [`CHANGELOG.md`](CHANGELOG.md), [`docs/releases/`](docs/releases/) | Releases |
| [`original-game-decompiled/README.md`](original-game-decompiled/README.md) | The full decompilation of both discs, with its own `LLM_GUIDE.md` and `COVERAGE_REPORT.md` |

## Folders

| Folder | Content |
|---|---|
| `source/` | The browser app: chooser, menu (`menu/`), race runner, Win32/DirectX/file host (`host/`), WebGL renderer (`render/`), `input/`, `audio/`, `ui/`, test bot (`dev/`) |
| `electron/`, `desktop/` | The desktop wrapper and its icons |
| `tools/` | Recompiler (`recomp/`), asset preparation, bundle and build, server, checks, deploy, release |
| `original-game-decompiled/` | The disc files (read-only), extractions, the decompilation and its documents |
| `public/` | Generated: what the browser loads (`game/tourN/spel.wasm`, `assets/`, the bundle) |
| `large-files/` | Tour 2's `rcs.img` in pieces under GitHub's file limit; `npm ci` puts it back together |
| `evidence/` | Output of the checks |

## Commands

Node.js 24 and Python 3. `npm ci` installs the dependencies and restores Tour 2's `rcs.img`.

Serve at <http://localhost:4180/>:

```bash
npm ci && npm start
```

Static web build in `dist/`, then serve it. It needs a server that answers byte ranges, so it does not run from `file://`:

```bash
npm run build && npm run preview
```

Desktop app from the checkout, and the packages (Wine on the path for the Windows one):

```bash
npm run desktop
```

```bash
npm run desktop:linux && npm run desktop:win
```

Recompile both tours (needs `capstone`; the reverse-engineering Python on the owner's machine):

```bash
A2R3_PYTHON=~/.local/share/reverse-engineering/python-analysis/bin/python npm run recompile
```

Assets again from the disc files, only when the conversion changes (needs ffmpeg for the intro videos):

```bash
npm run prepare:assets
```

Checks: [`AGENTS.md`](AGENTS.md) and [`docs/validation.md`](docs/validation.md).

## Controls

Keyboard as in the original (arrows, Ctrl and Alt by default, set in the menu), gamepads (also in the menus), and a touch wheel on phones and tablets. The cogwheel opens the port's settings (resolution, render scale, MSAA, volume); F9 hides or shows it, and three fingers on the screen or Y on a pad during the pause bring it back. Full screen from the port settings, or F11.

## Rights

The game, its code, media and fonts retain their owners' rights. This project is not affiliated with Davilex and claims no ownership of or redistribution licence for them. The code in `original-game-decompiled/decompiled/` is generated pseudocode, not the developers' source.
