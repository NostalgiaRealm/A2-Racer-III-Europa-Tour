# A2 Racer III – Europa Tour

Browser port of the Dutch two-CD PC release. The specification, source hashes and acceptance checks are in [docs/request.txt](docs/request.txt). Live target: [games.nostalgiarealm.com/a2racer3](https://games.nostalgiarealm.com/a2racer3/), where both tours share one chooser.

- **Tour 1 (England):** based on M25 Racer. Retail race executable: disc 1 `Data/spel.dat`, `4754e7d6…0f8d`.
- **Tour 2 (Germany):** based on Autobahn Raser II. Retail race executable: disc 2 `Data/spel.dat`, `17e8da1b…883e`.

Each spel.dat is translated statically to its own Wasm module (`public/game/tourN/spel.wasm`). The page loads only the selected tour's module, menu and assets. Keep the two hashes, address maps, menus and asset trees apart.

## Public source builds and independent hosting

For each release, verify a fresh clone of the public GitHub tag can build a playable browser export and personal Windows, Linux and macOS packages using its documented public inputs. Keep the GitLab mirror equivalent. Include the required runtime assets, dependency locks, packaging configuration and restoration steps. Check large inputs by hash. Document any missing public inputs or unverified platforms. Keep personal packaging independent of maintainer credentials, signing and upload steps.

Document how to serve the complete browser export on a separate website. Record the output directory, base path and required MIME types, HTTPS, ranges, headers and cache settings. Test the export from a separate origin with a clean profile through a real gameplay action with sound and save/reopen where supported. Verify the same files are served without depending on the maintainer’s site or original CD. Link the build commands, hosting steps and evidence from README.md and the release notes. [Shared porting rule](/home/rick/Documents/Work/Ports/preferences/source-builds-and-self-hosting.md)

## Standing rules for port changes

Fix every bug you find in the port, including defects inherited from the original game. Correct behavior takes priority over reproducing a native bug. Cover visual glitches, audio, video and synchronization problems, input, gameplay, saves, crashes, deadlocks and softlocks. Preserve intended mechanics and keep the original files unchanged.

Record every difference you find between the original and the port in the parity report, even outside planned tests. Describe both behaviors, the affected edition and platform, the player impact and the reason if known. Include intentional changes, additions, omissions, fixes to original bugs and unresolved discrepancies. Link existing evidence, flag uncertain comparisons and update the status after fixes and retests. For each bug, include reproduction steps, the intended outcome and the verified fix. Add a regression check and replay the failing path through the next milestone, including save and reload where applicable. Verify that play can continue. Keep unresolved defects open even when the original has the same problem.

### Testing scope

[The shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md) (Rick, 2026-12-20) decides how much testing this port needs and overrides older requests for full functional parity, including those in docs/request.txt. A change or release is done when no known crash, hang, softlock or progression blocker is open and these pass:

- **Shared layers:** the focused checks below for loading, rendering, audio, input, saves and settings, for each tour a change touches.
- **Representative route:** Tour 1, M25 South, from a fresh profile with real inputs. Finish a race, lose one and retry, then check results and the saved player after exit and relaunch.
- **Smoke test:** Tour 2 Quick Race > Groep B > Dortmund (own module, assets, traffic side, input), and briefly the other routes of both tours where cheap.
- **Configurations:** Playwright Chromium, Firefox and WebKit; Android Chrome (touch, both orientations, resize during play); each desktop package to the chooser, Windows in a fresh Wine prefix; fullscreen and resize; the cogwheel at representative scale stops and each MSAA level.
- **Website releases:** the upgrade below and `check-rate-limit.mjs` for both tours. **Memory and speed:** `check-heap.mjs` and `benchmark.mjs` on M25 South.

Not required: every route, league or championship played through, a case per route, long campaign jobs. Deeper testing only when Rick asks. README and release notes state plainly what was tested; never claim full parity.

### In-game settings for 3D play

- Put all applicable gameplay and graphics settings added by the port in one in-game cogwheel menu. Press **F9** to hide or show the cogwheel once per press. Ignore key repeat and consume the key so gameplay gets no stray action. A hidden cogwheel must stop intercepting input. Let players open settings and restore the cogwheel with touch or a controller without a keyboard.
- Offer Auto/native and preset rendering resolutions, a **0.25× to 5× render-scale slider in 0.25× steps** (20 stops including 0.75×), and independent **MSAA Off, 2×, 4× and 8×**. At the default 1×, use the viewport size times device pixel ratio for Auto, or the selected preset at the current aspect ratio. Scale both internal 3D dimensions. Render above native and downsample to the viewport while keeping the HUD, text and input coordinates aligned.
- Apply and remember choices without losing progress. Show the effective resolution, scale and sample count. Explain unsupported combinations and keep a working configuration if allocation fails. Test a representative set of stops, each MSAA level, F9 visibility, touch and controller access, live resize, rotation, fullscreen and relaunch.

### Website upgrades for returning players and open tabs

Before publication, rehearse the upgrade from the previous release on the same HTTPS origin and release URLs. Simulate an update locally for a first release. Use separate disposable persistent browser profiles with real HTTP and disk caching. Protect real saves. Test three paths on staging and again across the authorized live switch. Prepare the returning profiles and open tabs before switching. Keep local-only tasks on staging.

1. Launch the new build in a clean profile as a control.
2. Play the old build, create a guest where supported, change settings, earn progress and save. Partially cache media through gameplay. Close the browser before the switch and reopen the same profile and URL afterwards.
3. Repeat the setup in another profile. Leave the old tab and its workers running through the switch. Continue without reloading. Clearing or disabling caches, injecting saves or mocking responses alone cannot prove an upgrade.

Enter previously unvisited content, read new ranges of partially cached archives where applicable, play media, advance, save, exit and restart on the new version. Verify settings and progress. Run the route on both tours. Leave the chooser or a tour menu open, start an unvisited race, then change tours. Verify that each tour loads its own race module, audio and player progress.

In staging, change validators on byte-identical media. Record `Range`, `If-Range`, `ETag`, `Last-Modified`, status, `Content-Range` and actual transferred bytes. Verify exact `206` ranges and lengths on range hosts. Handle legitimate full `200` responses safely without mixing versions. Fail stale or mixed code or media, worker crashes, stalls, lost state and unnecessary full downloads even when play continues.

Use versioned URLs or equivalent and retain assets needed by old tabs. Preserve validators only for verified byte-identical media on independent staging copies when needed. Never reuse validators for changed bytes. Record reproducible per-version evidence, gaps, fixes and retests in `docs/functional-parity.md`. Distinguish staged results from live verification.

## Reusable tools archive

Game-specific scripts (asset preparation, DFM reader, menu-data decoder, content map) are archived in `/mnt/Storage/Cloud/YouTube/Games/A2 Racer III - Europa Tour (1999, PC)/Tools/` with a README and `manifest.json` (the shared assembly helper's format). When one of these scripts changes, refresh its copy and digest there. Rule: docs/request.txt, "Archive reusable game tools".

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
| `node tools/check-rate-limit.mjs --tour 1` / `--tour 2` | Race start on a host that answers 429 past 60 requests in 10 s; `--limit 0` counts requests. Starts its own server |
| `node tools/check-portrait.mjs --tour 1` (`--league 1` for Tour 2's Dortmund) | Portrait phone 390×844, clear colour painted magenta: frames with nothing drawn above or below the original picture, per camera view |
| `node tools/check-chooser-music.mjs` | The disc launcher's music: loops from the first click, stops on Einde and Starten, restarts when the chooser reopens |
| `node tools/check-settings.mjs --tour N` | The cogwheel: F9, render scale stops, MSAA levels, a refused size, pad and three-finger access, relaunch; the intro skip by E, pad Square/X and a tap |
| `node tools/check-players-3d.mjs` | The one-time switch of saved players to 3D (Node, no browser) |
| `node tools/check-route.mjs --tour 1` | The representative route with real keys: fresh profile, race left and race finished on M25 South, results, exit, relaunch, save compared |
| `node tools/check-name-typeahead.mjs [--tour N] [--browser …]` | A name typed straight after the intro reaches the new-player box (P-16) |
| `node tools/check-menu-voices.mjs [--tour N] [--browser …]` | The menu's twelve voices, the showroom's open cars for new and older players, a car bought, saved, reloaded and raced (P-18, P-19) |
| `node tools/check-menu-buttons.mjs [--tour N] [--browser …]` | Nothing of a button drawn outside its shape on 15 menu screens, in five states; car icons without a black box (P-20); garage meters inside their frame (P-25) |
| `node tools/check-award-once.mjs [--tour N]` | A group, tournament or bonus car prize given once, also after Help and back (P-22) |
| `node tools/check-saves.mjs [--tour N] [--browser …]` | Progress kept however the page is closed: menu change, race left, finish screen, tournament, group not decided, a result 1.1.10 lost (P-24); `--race` with a real bot race |
| `node tools/check-race-hud.mjs [--tour N] [--browser …] [--out DIR]` | HUD at the screen edges in seven views and nothing under a control; one dashboard per press of D; light glows; police voices loaded (P-23, P-26 to P-28) |
| `node tools/check-android.mjs --tour N` | Android Chrome in an emulator (CDP on 9222, `adb reverse` to 4181): touch wheel, pairwise overlap of touch controls, rotation during play, cogwheel, three fingers |
| `node tools/check-android-loading.mjs` | Slow Android loading: CPU 4× and 9 Mbit/s together; cold start, cached restart, track change; requests and bytes per phase |
| `node tools/check-range-cache.mjs --tour N [--browser …]` | Archive ranges kept in Cache Storage per release; gzip copies of track files used |
| `node tools/check-upgrade.mjs --step old\|tab\|return\|clean …` | Website upgrade paths in persistent profiles on the real address (`--map` to a staging server); docs/functional-parity.md |
| `tools/check-wine.sh release OUT VERSION` | The Windows installer in a fresh Wine prefix on Xvfb: timed screenshots before input, a race start, save and relaunch (`check-wine-play.mjs`) |
| `node tools/measure-compression.mjs --tour N` | What one race downloads, by member type, with gzip and Brotli sizes and decode CPU |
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
