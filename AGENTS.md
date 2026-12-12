# A2 Racer III – Europa Tour

Browser port of the Dutch two-CD PC release. The specification, source hashes and acceptance checks are in [docs/request.txt](docs/request.txt). Live target: [games.nostalgiarealm.com/a2racer3](https://games.nostalgiarealm.com/a2racer3/), where both tours share one chooser.

- **Tour 1 (England):** based on M25 Racer. Retail race executable: disc 1 `Data/spel.dat`, `4754e7d6…0f8d`.
- **Tour 2 (Germany):** based on Autobahn Raser II. Retail race executable: disc 2 `Data/spel.dat`, `17e8da1b…883e`.

Each spel.dat is translated statically to its own Wasm module (`public/game/tourN/spel.wasm`). The page loads only the selected tour's module, menu and assets. Keep the two hashes, address maps, menus and asset trees apart.

## Layout

| Path | What | Edit? |
|---|---|---|
| `original-game-decompiled/` | Full decompilation of both tours, with C/I/U labels. Start with `README.md`, `LLM_GUIDE.md`, `docs/spel-map.md` and `docs/launch-sequence.md`. `original/` holds read-only copies of the discs | Docs yes; never the originals |
| `tools/recomp/` | x86→Wasm recompiler (`build.py`, `recompile.py`, `lift.py`, `wasmgen.py`, `replacements.py`) and per-tour `config/tourN.json` (hashes, mapped runtime functions, host roots) | Yes |
| `source/` | The browser app. `main.js`/`app.js` hold the app and modes (chooser, menu, race); `chooser.js` is the disc launcher; `menu/` rebuilds menu.exe from DFM forms; `race-runner.js` runs one race; `host/` holds the Win32/DirectX/VFS host; `render/` is the WebGL replay; `input/` and `audio/` | Yes |
| `public/` | Served site. `game/tourN/` is **generated** by build.py; `assets/` is **generated** by `tools/prepare-assets.py`; `src/` is **generated** by `tools/bundle.mjs` | No (regenerate) |
| `dist/` | Release build (`npm run build`) | Generated |
| `electron/`, `desktop/`, `electron-builder.json` | Desktop wrapper (serves `dist/` from `a2racer3://` with byte ranges) and its icons, made from the tour launcher's icon by `tools/prepare-desktop-icons.mjs` | Yes; icons are generated |
| `large-files/` | Tour 2's `rcs.img` in pieces (over GitHub's 100 MB limit); `tools/large-files.mjs restore` runs on `npm ci` | Regenerate with `split` |
| `evidence/` | Outputs of the checks (JSON plus screenshots) | Generated |
| `docs/` | `recompiler.md`, `platform-notes.md`, `intentional-differences.md`, `validation.md`, `hosting.md`, `menu/*` | Yes |

## Commands

The recompiler needs capstone. Use the RE Python environment:

```bash
for t in 1 2; do ~/.local/share/reverse-engineering/python-analysis/bin/python -I tools/recomp/build.py --tour $t --no-ret-store || break; done
```

Assets from the decompile's disc copies (only needed again if the conversion changes):

```bash
python3 tools/prepare-assets.py
```

Bundle and serve at http://localhost:4180/:

```bash
npm start
```

Release build (`dist/`), then serve it:

```bash
npm run build && npm run preview
```

## Focused checks

Each check is separate; don't present one as proof of another. Results are in docs/validation.md.

| Command | Checks |
|---|---|
| `node tools/check-driving.mjs --tour 1` (`--trace-dir` with a trace build, `--bot` for a whole race) | Headless driving in Node on the original code: accelerate, steer, coast, brake, reverse; input reaching FUN_00431E40/FUN_00465740/FUN_00418660 |
| `node tools/check-menu.mjs --tour 1 --steps "…"` | Menu forms and screens in Chromium (step script: wait, key, click, shot, state, eval) |
| `node tools/check-flow.mjs --tour 1` / `--tour 2 --league 1 --quit-after 20` | Browser flow: intro → player → Quick Race (M25 South / Groep B Dortmund) → race (bot) → results → menu, with sound counts |
| `node tools/benchmark.mjs --tour N --gpu --out evidence/performance/run.json` (`--bot`) | Mobile performance: 800×360 CSS px, DPR 2, 8× CPU throttle, Auto, 100% |
| `node tools/profile-race.mjs` | CPU profile of a race |
| `node tools/check-heap.mjs --cycles 3 --speed 8` | Wasm memory and allocator numbers, plus JS heap across races, reload and tour switches |
| `node tools/check-portrait.mjs --tour 1` (`--league 1` for Tour 2's Dortmund) | Portrait phone 390×844, clear colour painted magenta: frames with nothing drawn above or below the original picture, per camera view |
| `node tools/check-chooser-music.mjs` | The disc launcher's music: loops from the first click, stops on Einde and Starten, restarts when the chooser reopens |
| `node tools/check-players-3d.mjs` | The one-time switch of saved players to 3D (Node, no browser) |
| `node tools/check-live.mjs` | Public launch check on the deployed site (docs/hosting.md) |
| `node tools/check-desktop.mjs --exe …` | Desktop package launch: chooser, then a bot race in each tour (Linux only) |

## Desktop and releases

Repositories: GitHub `NostalgiaRealm/A2-Racer-III-Europa-Tour` (`origin`), GitLab `Nostalgia_Realm/A2-Racer-III-Europa-Tour` (`gitlab`). Procedure: docs/releasing.md.

```bash
npm run desktop:linux && npm run desktop:win
```

```bash
node tools/check-desktop.mjs --exe release/linux-unpacked/a2racer3 --headless
```

## Deploy

See docs/hosting.md:

```bash
tools/deploy-website.sh --dry-run
```

```bash
tools/deploy-website.sh
```
