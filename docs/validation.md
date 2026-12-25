# Validation

What was checked, how, and what it does and does not prove. The kinds of check are kept separate:

- **Source/build checks:** the recompiler's own hash gate and report.
- **Headless engine checks:** Node, no browser.
- **Browser checks:** headless Chromium 145 on the owner's machine (AMD RX 6700 XT, Vulkan ANGLE).
- **Public launch check:** the deployed site.

None of these is a check on a real phone or tablet. Runs dated 2026-12-11, except the public launch and the overlay fix (2026-12-12).

## Build (source check)

`tools/recomp/build.py --tour N --no-ret-store` stops unless spel.dat and its function list match `config/tourN.json`.

| Tour | spel.dat SHA-256 | Functions | Instructions | Wasm |
|---|---|---|---|---|
| 1 | `4754e7d6…0f8d` | 2677 | 153,470 | `90f8863b…5ada0` (2.36 MB) |
| 2 | `17e8da1b…883e` | see `tools/recomp/out/tour2/report.json` | | `70f20d33…5c4f` |

## Tour 1, M25 South (detailed)

### Headless driving on the original code

Command: `node tools/check-driving.mjs --tour 1`. Evidence: `evidence/gameplay/t1-m25-driving.json`. Result: PASS.

Keys go in as a player's would (`GetAsyncKeyState` through the emulated keyboard). The check reads the values the original code computes:

- gas 0x4DA6EC and steer 0x4DA6E8 (FUN_00434400)
- brake 0x4DA874
- the player's car record (*0x4E40E0 + i·0xC4): +0x98 forward and +0x90 lateral velocity

| Phase | Result |
|---|---|
| Countdown 6 s | Car holds still |
| Accelerate 8 s | Forward 0 → 17.19 (gas 100) |
| Left / right 0.5 s | Steer −61 / +, lateral velocity changes sign |
| Coast | Speed drops |
| Brake 3 s | 21.71 → 0.43 |
| Reverse 3 s | −15.11 (the original clamps reverse at −15) |
| Forward again | Positive |

Trace build (`build.py --tour 1 --trace 00431e40,00465740,00418660,0043ad10,00414100`), `--trace-dir`:

- The input module FUN_00431E40 ran 1495 times.
- FUN_00465740 polled VK 0x25/0x26/0x27/0x28/0x11/0x12/0x48, which are the game.ini `[INPUT]` keys.
- Car_main's drive call FUN_00418660 ran 1495 times.

**Confirmed:** keyboard input reaches the original input routine and the original physics in Wasm.

### Headless whole race (bot)

Command: `node tools/check-driving.mjs --tour 1 --bot`, with fixed date and clock. Evidence: `evidence/gameplay/t1-m25-bot-race.txt`.

- With opponents, traffic and police: `finished=1`, position 6, tracktime 526,049, damage 70.
- Texts traced through FUN_0043AD10 (LANGUAGE.INI `[NEDERLANDS]`): FINISHED, CHECKPOINT ×305, RADAR BONUS ×62, and the HUD labels.
- FUN_00414100 set up 11 police cars.
- The bot only presses the player's keys (docs/intentional-differences.md).

### Browser flow

Command: `node tools/check-flow.mjs --tour 1 --speed 4`. Evidence: `evidence/flow/tour1/`. Result: PASS, 0 page errors.

1. Chooser → Tour 1 → intro (Esc skips it) → new player → race menu → Quick Race.
2. M25 South → start info → race.
3. Hand-off in game.ini: etappe 1, league 0, 1 lap, traffic, police and opponents on.
4. Race result: `finished=1`, position 6, damage 53.
5. Audio: 352 sounds and 945 loops started; AudioContext running.
6. Results screen ("Ronde 1") → back to the Quick Race menu.

### Menu

Command: `tools/check-menu.mjs` step scripts. Evidence: `evidence/menu/`.

- Screenshots of the league, garage, showroom, options, settings, controls, player and time-trial screens.
- A synthetic Tour 1 league run (6+6 races) went through results, BonusCar, FinishedLeague1 and WelcomeLeague with 0 page errors.

## Tour 2, Dortmund (short)

**Headless driving.** Command: `node tools/check-driving.mjs --tour 2 --accel 3`. Evidence: `evidence/gameplay/t2-dortmund-driving.json`. Result: PASS.

- Forward 0 → 15.21 in 3 s.
- Steering moves the car sideways.
- Braking slows it; reverse reaches −15.1.

**Browser flow.** Command: `node tools/check-flow.mjs --tour 2 --league 1 --quit-after 20`. Evidence: `evidence/flow/tour2/`. Result: PASS, 0 page errors.

1. Quick Race > Groep B > Dortmund.
2. Hand-off: etappe 3, league 1, 3 laps.
3. km/h HUD.
4. Esc → Dutch quit question → J → Quick Race menu.
5. Audio: 36 sounds and 84 loops; AudioContext running.

**Not shown:** a finished Dortmund race. The dev bot follows highway waypoints and gets lost at city junctions (`evidence/gameplay/t2-dortmund-bot-race.txt`); that is a limit of the bot, not a game fault.

## Mobile performance

Command: `node tools/benchmark.mjs --tour N --gpu`. Settings:

- 800×360 CSS px, DPR 2, 8× CPU throttle (CDP)
- Resolution Auto, render scale 100%
- 40 s measured after 12 s warm-up
- opponents, police and traffic on

| Run | Driver | Drawing buffer | Render size | MSAA | FPS mean | Worst second | Frame p95 | Tick mean / p95 | Tick rate at end |
|---|---|---|---|---|---|---|---|---|---|
| Tour 1 M25 South | dev bot along the route | 1600×720 | 1600×720 | off (0 samples) | 59.9 | 56.1 | 16.8 ms | 5.85 / 8.9 ms | 30 Hz |
| Tour 1 M25 South | dev bot, 2nd run | 1600×720 | 1600×720 | off | 60.0 | 60 | 16.7 ms | 5.28 / 7.3 ms | 30 Hz |
| Tour 1 M25 South | full throttle | 1600×720 | 1600×720 | off | 60.0 | 60 | 16.7 ms | 5.59 / 7.8 ms | 30 Hz |
| Tour 2 Dortmund | full throttle | 1600×720 | 1600×720 | off | 60.0 | 59 | 16.7 ms | 5.33 / 7.0 ms | 30 Hz |
| Tour 1 M25 South, 1.0.1 | dev bot | 1600×720 | 1600×720 | off | 60.0 | 59 | 16.8 ms | 8.83 / 12.9 ms | 30 Hz |
| Tour 2 Dortmund, 1.0.1 | dev bot | 1600×720 | 1600×720 | off | 59.4 | 46 | 16.8 ms | 7.78 / 14.2 ms | 30 Hz |

Evidence: `evidence/performance/*.json` and `.png`. The 1.0.1 runs replaced `tour{1,2}-800x360-dpr2-cpu8x.json`, so the 2026-12-11 rows for those files are now recorded only here.

**1.0.1 runs (2026-12-12): unreliable tick times.** Another project's build (electron-builder plus a verification script) was using the CPU at the same time; the load average was 6.7. So the higher tick times in these rows are not from the change. The 1.0.1 shadow linking, timed directly, costs 0.011 ms a tick, over 135 matrices on average.

The ≥30 FPS requirement is met and the 1600×720 backing buffer is confirmed.

Under 8× throttle the adaptive tick drops to 30 game ticks a second; drawing stays at 60 with interpolation. Before the renderer's pairing fix (docs/platform-notes.md, Graphics), the bot run dropped to 13.5 FPS in skid-mark seconds.

Not covered: a real phone GPU. The throttle slows the CPU only, and the GPU here is a desktop card.

## Heap

**Command:** `node tools/check-heap.mjs --cycles 3 --speed 8`, run in headless Chromium with the dev bot and fixed seeds. **Evidence:** `evidence/heap/report.json`.

The sequence is:

1. Tour 1: race menu, then 3 Quick Races on M25 South.
2. Reload the page.
3. Tour 2 in the same page: 3 Quick Races in Groep B on Dortmund, each quit after 20 s.
4. Return to the chooser, then open Tour 1 again.

Before every measurement the check forces a GC and reads the JavaScript heap figures through CDP (`Runtime.getHeapUsage`).

### Capacity (both builds)

| | Tour 1 | Tour 2 |
|---|---|---|
| Wasm memory, initial = maximum | 4096 pages, 256 MB (fixed; no `memory.grow`) | same |
| Image, stack, thunks | up to 0x00C00000 (12 MB) | same |
| Allocator region (`HeapAlloc`/`malloc`/`VirtualAlloc`) | 0x00C00000 to end: 244 MB | same |
| Peak live allocations in a race | 23.9–24.3 MB | 20.0–21.0 MB |
| Bump high-water | 24.7–25.2 MB | 20.9–21.9 MB |
| Live at race end / on free lists | 16.2 / 8.5–8.9 MB | 12.5 / 8.3–9.3 MB |
| Allocation calls per race | 5486 | 5501 |

The peak use is under 10% of the region.

### Growth

| Point | JS heap used | Backing stores |
|---|---|---|
| Tour 1 race menu | 2.5 MB | 1.8 MB |
| After races 1 / 2 / 3 | 6.2 / 6.2 / 6.3 MB | 83.2 / 84.9 / 84.9 MB |
| After reload | 2.7 MB | 1.8 MB |
| Tour 2 race menu | 2.8 MB | 1.8 MB |
| After races 1 / 2 / 3 | 6.4 / 6.5 / 6.6 MB | 83.9 / 85.4 / 88.0 MB |
| Chooser after Tour 1 / after Tour 2 / Tour 1 again | 2.2 / 5.6 / 6.1 MB | |

Every race of Tour 1 finished (`finished=1`). Page errors: 0.

Repeated races do not grow memory.

What stays after a race is session data that is kept on purpose:

- **Race files in the VFS:** 3.7 MB for Tour 1, 1.5 MB for Tour 2.
- **The renderer's fixed staging arrays:** 25.9 MB.
- **WebGL and audio objects (I):** the rest, about 55 MB, is not itemised.

### Leak found and fixed by this check

The race runner, renderer and audio live for the whole session. Before the fix, each race left its 256 MB Wasm memory reachable through these paths:

- `D3DRenderer.m`
- `Overlay2D.textures`, keyed by the race's DirectDraw surfaces
- the captured frames' `blits[].src`
- `GameAudio.m`
- `RaceRunner.host`
- the dev globals

The result was 339 → 597 → 853 MB of backing stores after three races.

Each path was found from heap-snapshot retainer chains (`--snapshot FILE [--snapshot-after N]`).

The fix is `RaceRunner.cleanup()`, which now calls `renderer.detach()` and `audio.detach()` and drops its references. Only the allocator's statistics are kept, in `runner.lastHeapStats`.

**Not covered:** a real phone, or Safari and Firefox. The figures come from Chromium's accounting.

## Release build (package check)

- **Reproducible build:** rebuilding both tours after all changes gave byte-identical Wasm (`90f8863b…`, `70f20d33…`). The checksums of every file in `dist/` are in `docs/releases/1.0.0-SHA256SUMS-dist.txt`.
- **Minifier bug found:** the minified bundle renamed classes, and menu forms find their DFM tree by class name. The bundler now keeps names (`keepNames`).
- **Local dist check:** `tools/check-live.mjs` run against the local `dist/` (`serve.mjs --dist`) in a fresh session took the chooser through Tour 1 M25 South, back to the chooser, and Tour 2 Dortmund. Results for both tours:
  - each tour loaded only its own Wasm (`application/wasm`) and its own `rcs.img` (all reads 206), with 0 requests to the other tour's assets;
  - gas reached 100 at 0x4DA6EC. The car record's forward speed peaked at 28.9 (Tour 1) and 26.2 (Tour 2); the check does not steer, so Tour 2 hits a wall after 5 s;
  - sounds were started and the AudioContext was running;
  - the chooser came back after each tour;
  - 0 page errors.
- **Overlay bug found by the public launch check:** in the first live run (2026-12-12), Tour 2's HUD was garbled: its labels were drawn at Tour 1's HUD places with the wrong glyph rectangles. The local dist check above had the same fault in its screenshot; it was missed because that check measures numbers, not the image.
  - Run on its own (`--tours 2`), Tour 2 was correct. The fault came from a race of Tour 1 earlier in the same session.
  - **Cause:** `Overlay2D` gave each mesh its own `BufferAttribute` over the shared quad arrays, and marked only mesh 0's attributes for upload. Meshes 1…n kept the quads from their first upload. The renderer lives for the whole session, so those were Tour 1's. The same fault also put a gap in Tour 1's checkpoint digits ("9 04" instead of "904").
  - **Fix:** all meshes share one position attribute and one UV attribute, uploaded every frame (`source/render/overlay2d.js`). Checked locally (Tour 1 → Tour 2, screenshots), then redeployed.
  - The Wasm modules are unchanged. `docs/releases/1.0.0-SHA256SUMS-dist.txt` was regenerated from the fixed `dist/` (781 files; `src/main.js` `cdf10198…`).

## HUD counters and car shadows (1.0.1)

### HUD counters

**Reported:** the timer counters at the top centre did not show all digits all the time.

**What the original does (C):** the top-centre elements come from the layout table at 0x0048E504, read from memory during a race:
- 0x4A/0x4B: "CHECKPOINT" and its counter, `%d` of FUN_0042ebb0(0xB)/50 (FUN_004275b0).
- 0x4C: a message.
- 0x4D: a split time, `+%02d.%d` / `-%02d.%d`, shown for 2 s (FUN_004276c0).

The message and the split time blink on GetTickCount/100 for 2 s, and so does the 0x1D icon on GetTickCount/300. Those blinks are the original's.

**Capture:**
- In both tours the game sends every digit on every frame: 2,544 presents logged on M25 South and 989 in Dortmund, with the split time forced on.
- No glyph surface is freed during a race.

**Cause:** the overlay bug fixed in 1.0.0 also hit a single race. Only mesh 0's quads were uploaded, so a centred counter that changed width (1000 → 999) drew some digits at old places. The first live run's Tour 1 screenshot shows it ("9 04").

**Checks after the fix:**
- A screenshot burst across 1000 → 985: every digit in place.
- 24-frame grids in Chromium (headless, and the real GPU at 160 FPS) and in Firefox.
- 640×360 at DPR 1.
- The overlay now samples linearly when reduced, so strokes cannot drop out below 480 device pixels.

### Car shadows

**Cause:**
- The renderer ignored ZFUNC, so the shadows were depth-tested against the road; the original draws them with ZFUNC ALWAYS.
- Shadows were paired between ticks on their own. In 31 of 4,380 shadow draws (6 s, M25 South) a shadow missed its pair while its car did not. It was then drawn a tick ahead of the car, up to 2.9 units off.

**After the fix (shadows linked to their car's row, `linkShadows`):**
- M25 South: 6,500 of 6,500 shadow draws in 8 s linked, deviation from the car's blended pose 0.
- Dortmund: 2,156 of 2,156 linked, deviation 0.
- The player's shadow keeps its (1, 0, 1) offset from the car in every present.

**Original references:** there are no captures of the original game, so the reference is the code (docs/platform-notes.md, Graphics).

**Other checks (1.0.1):**
- Browser flow: Tour 1 race finished, position 6, 225 sounds, results then the Quick Race menu; Tour 2 quit after 20 s back to the Quick Race menu. 0 errors in both.
- Performance: see the 1.0.1 rows above.

## Public launch (live site)

`node tools/check-live.mjs` against <https://games.nostalgiarealm.com/a2racer3>, 2026-12-12. Figures below are from the run after the overlay fix (1.0.0). The 1.0.1 run (10:43 UTC) passed again: M25 South gas 100 and speed 28.8; Dortmund gas 100 and speed 26.2; own Wasm and assets only, 0 errors; HUD and shadows correct in the screenshots. Evidence: `evidence/live/live-check.json` and screenshots.

- **First load:** HTTPS, status 200, redirected to `/a2racer3/`. The reload returned 200 with the title "A2 Racer III Europa Tour".
- **Tour 1, M25 South:** league 0, 1 lap.
  - Loaded `/a2racer3/game/tour1/spel.wasm` (200, `application/wasm`).
  - `rcs.img`: 45 range reads, all 206.
  - Assets: 252 of its own; 0 requests to Tour 2's.
  - Input: gas 100 at 0x4DA6EC; forward speed peaked at 28.8.
  - Audio: 29 sounds started, AudioContext running.
  - The chooser came back.
- **Tour 2, Groep B Dortmund**, in the same session: league 1, 3 laps.
  - Loaded `/a2racer3/game/tour2/spel.wasm` (200, `application/wasm`).
  - `rcs.img`: 45 range reads, all 206.
  - Assets: 258 of its own; 0 requests to Tour 1's.
  - Input: gas 100; forward speed peaked at 26.1.
  - Audio: 26 sounds started, AudioContext running.
  - The chooser came back.
- **HUD:** correct for both tours in the screenshots.
- **Errors:** 0 page errors and 0 failed requests. Only the skipped intro video was aborted, as intended.
- **Live files match the build:** `index.html`, `src/main.js` and both `spel.wasm` (checked by `tools/deploy-website.sh`).

**Not covered:** a real phone, touch and gamepad on the live site, and browsers other than Chromium.

## Desktop packages (1.1.0)

Built on Linux with `npm run desktop:linux` and `npm run desktop:win` (Electron 44.9.2, electron-builder 26.15.3); macOS on GitHub Actions (`.github/workflows/macos-release.yml`).

**Package content.** `tools/verify-desktop-package.mjs` runs in each build. It compares every packaged game file with `dist/` and checks that `app.asar` holds only the wrapper. Linux x64 and Windows x64: 781 game files, game tree `9d879c86…e7eb`, 5 wrapper files (`integrity-linux-x64.json`, `integrity-win32-x64.json`).

**Launch, Linux.** Command: `node tools/check-desktop.mjs --exe <a2racer3> --headless` (Chromium's headless platform, SwiftShader). Evidence: `evidence/desktop/linux/` (unpacked app) and `evidence/desktop/appimage/` (the app inside the AppImage).

The check:

- starts with no query and waits for the chooser;
- starts `?tour=N&race=once&bot=1` for each tour and runs the bot for 30 s.

| Build | Chooser | Tour 1 M25 South | Tour 2 Dortmund | Errors |
|---|---|---|---|---|
| `release/linux-unpacked` | "Tour 1 Engeland", "Tour 2 Duitsland", "Einde" | 1805 ticks, 46 range reads of `tour1/…/rcs.img`, 0 of tour 2 | 1805 ticks, 41 range reads of `tour2/…/rcs.img`, 0 of tour 1 | 0 |
| AppImage, extracted | same | 1805 ticks, 46 reads, 0 other | 1805 ticks, 40 reads, 0 other | 0 |

**Known limit (test path only).** When Tour 2 is started directly with `?race=` (league 0 or 1), the bot turns and drives Dortmund the wrong way (a U-turn sign; the track chunk counts down from 7 and wraps to about 480). RACE TIJD then stays at 00:00:0. The browser does the same with the same URL, so this is not the desktop wrapper. Through the menu (check-flow, the live check), the clock runs from the start. Why the clock stays at 0 is **U**: probably the start line is never crossed forwards, but this was not traced in the code.

**Not checked:** the Windows package was not started, on Windows or under Wine. The macOS packages were not started. A race was not played through on any package.

## Release 1.1.0 (hosts)

Checked after publishing, without being signed in (`curl`, `git clone` with no credentials):

| Check | GitHub | GitLab |
|---|---|---|
| Release | published, not a draft, 16 assets | tag `v1.1.0` on `922b7f89…`, 16 links |
| Every asset downloaded against `SHA256SUMS.txt` | 15 of 15 match | 15 of 15 match; the same `SHA256SUMS.txt` |
| Fresh clone of the tag | `922b7f89…`, 26,989 files | same |
| `large-files` restore in that clone | Tour 2 `rcs.img` `c1ed6e55…` at both paths, the disc's hash | same |

Source archive, unpacked alone: `npm ci`, `npm run build` gave `dist/` byte-identical to the release (781 files, tree `9d879c86…`, the tree in `BUILD-INFO-1.1.0.json` and in all four `integrity-*.json`).

Site after the 1.1.0 deploy: `node tools/check-live.mjs` passed, 0 errors. Tour 1 M25 South: gas 100, top speed 28.87, 45 range reads of its own `rcs.img`. Tour 2 Dortmund: gas 100, top speed 26.18, 45 range reads. Neither tour read the other's files.

## Portrait framing and touch controls (1.1.1)

Reported: in portrait the view showed past the top of the sky box, and the Camera, Achterom and Pauze buttons stood on the road ahead. Before and after: `evidence/portrait/before-*.png`, `after-*.png` (headless Chromium, SwiftShader, 390×844 at DPR 2 with touch, `?race=once&bot=1`).

**Cause.** On views taller than 4:3 the clip map kept the horizontal framing and split the extra height evenly above and below. At 390×844 the view reached 2.16 clip units above its centre, where the original shows 0.75. The sky box ended at about 1.4 on M25 South (black above it); on Dortmund its upper edge showed from about 1.16. The touch row was placed 75vw down, which on that phone is the middle of the screen.

**Change.** `D3DRenderer.updateClipMap` puts the original top edge (clip y 0.75) at the top of the view, below `env(safe-area-inset-top)`, and all extra height below. The HUD uses the same map, so the top of the screen is the original 640×480 picture. `RaceRunner.layout` sets `--hud-y0`, the picture's top; the portrait button row and the quit question's Ja/Nee keys are placed from it.

**Undrawn areas.** `node tools/check-portrait.mjs --tour N --league L` paints the clear colour magenta and checks 24 frames, 2.5 s apart, changing the camera view every 6 frames.

| Run | Frames with magenta below the picture | Frames with magenta inside the picture |
|---|---|---|
| Tour 1, M25 South | 0 of 24 | 1 (top row) |
| Tour 2, Dortmund, league 0 | 0 of 24 | 8 |
| Tour 2, Dortmund, league 1 | 0 of 24 | 8 |

The hits inside the picture are in the original's own framing: a gap at the far side of the T-junction where the test bot ends up on Dortmund after turning round (see the known limit under Desktop packages), and single top rows. The old framing is not the cause and they are not part of this change. Control: the same probe with the picture pushed 700 device px down (old-style headroom above) gave 69,683 magenta samples above the sky box on M25 South, so the probe does see missing sky.

**Layouts looked at** (screenshots): 390×844 and 360×640 phones, 768×1024 tablet in portrait, a simulated 44 px notch inset (picture and row move down with it), the quit question in portrait, 800×360 landscape (unchanged: no extra height), 900×800 near-square (picture at the top, gear at the right).

**Flow:** `node tools/check-flow.mjs --tour 1` (whole race) and `--tour 2 --league 1 --quit-after 20`: pass, 0 errors.

**Not covered:** a real phone (notch, browser bars, full screen), Safari.

**Desktop packages 1.1.1.** Package content: Linux x64 and Windows x64, 781 game files, game tree `cbd2bfc6…53ba`, 5 wrapper files (`integrity-*.json`). Launch, `release/linux-unpacked`, `node tools/check-desktop.mjs --headless`: pass, 0 errors; chooser "Tour 1 Engeland", "Tour 2 Duitsland", "Einde"; Tour 1 1805 ticks, 46 range reads of its own `rcs.img`, 0 of Tour 2; Tour 2 1805 ticks, 39 reads, 0 of Tour 1 (`evidence/desktop/linux/`). The Windows and macOS packages were not started.

## Portrait framing, sky roof and HUD groups (1.1.2)

Reported on 1.1.1: too much road between the car and the controls in portrait; asked to look like RedCat SuperKarts and the other ports. Those keep the horizontal field of view with the car low in the middle and sky above (SuperKarts `adaptVerticalFov`; Autobahn Raser III's portrait row in its intentional differences). This game's sky box ends at about 33 degrees, so that framing needs sky above the box.

**Evidence for the sky box (C).** `FUN_00425f80` (called from `FUN_00432ad0`, only when `0x4DA490` is set, both tours) copies a matrix into the sky object, scales it by `0x4A80A8..B0` = 10, 4, 10 (set by `FUN_00425c80`) and puts it at the camera. At runtime, the only draw each frame with that world matrix is `skyboxNN.d3d`: 18 vertices on three rings (y −300, 600, 1105 or 1210), the top ring narrower, no lid (dumped on M25 South and Dortmund).

**Change.** `SKY_SHARE` 0.6 of a tall view's extra height goes above the original picture. `drawSkyRoof` adds, after the sky box draw, one triangle per top edge to a point overhead, with the box's texture rows from the top edge to the middle ring, so the top band continues mirrored. `hudGroup` sorts overlay blits and screen-space quads by where the game draws them (probed per source surface in both tours: the top right statistics and CHECKPOINT at the top; Schade, Turbo, Snelheid at x ≥ 440 from y 320; the map's quads at 30–110 × 370–450). `setHudAnchors` moves the top group under the safe area and the bottom group above the wheel and action buttons.

**Undrawn areas.** `node tools/check-portrait.mjs` (now also counts above the picture):

| Run | Above the picture | Below the picture | Inside the picture |
|---|---|---|---|
| Tour 1, M25 South | 0 of 24 frames | 0 of 24 | 0 |
| Tour 2, Dortmund, league 0 | 0 of 24 | 0 of 24 | 11 |
| Tour 2, Dortmund, league 1 | 0 of 24 | 0 of 24 | 1 |
| Control: Tour 1 with the roof switched off | 6 of 6 | 0 of 6 | 0 |

The hits inside the picture are the Dortmund gap described under 1.1.1 (in the original's own framing). Frames from each camera view: `evidence/portrait/tour*-league*-*.png`.

**Layouts looked at** (`evidence/portrait/after-*.png`): 390×844 both tours, 360×640, 768×1024, the quit question in portrait (Ja/Nee under the requestor), simulated insets of 44 px top and 30 px bottom (top group and buttons move down), 800×360 landscape (unchanged), 900×800 without touch (top group at the top, bottom group at the bottom).

**Flow:** `node tools/check-flow.mjs --tour 1` (whole race) and `--tour 2 --league 1 --quit-after 20`: pass, 0 errors.

**Not covered:** a real phone; the finish table in portrait (it stays with the view, not looked at); performance was not measured again (the roof adds 12 triangles a frame); Safari.

**Desktop packages 1.1.2.** Package content: Linux x64 and Windows x64, 781 game files, game tree `83483d59…`, 5 wrapper files. Launch, `release/linux-unpacked`, `node tools/check-desktop.mjs --headless`: pass, 0 errors; chooser as before; Tour 1 1805 ticks, 47 range reads of its own `rcs.img`, 0 of Tour 2; Tour 2 1805 ticks, 40 reads, 0 of Tour 1. The Windows and macOS packages were not started.

## Releases 1.1.1 and 1.1.2 (hosts)

Checked after publishing, without being signed in (`curl`, `git clone` with no credentials):

| Check | GitHub | GitLab |
|---|---|---|
| v1.1.1 assets against its `SHA256SUMS.txt` | 12 of 12 match | 12 of 12 match; release on `4332b7d8…`, 13 links |
| v1.1.2 assets against its `SHA256SUMS.txt` | 12 of 12 match; the latest release, not a draft, 13 assets | 12 of 12 match; release on `ecf733e2…`, 13 links; the same `SHA256SUMS.txt` |
| Fresh clone of v1.1.2 | `ecf733e2…`, 27,021 files | same |
| `large-files` restore in that clone | Tour 2 `rcs.img` `c1ed6e55…`, the disc's hash | same |

Neither release contains the decompile archive: it is unchanged since v1.1.0, and the notes link there.

Site after the 1.1.2 deploy: `node tools/check-live.mjs` passed, 0 errors. Tour 1: gas 100, top speed 28.93, 46 range reads of its own `rcs.img`. Tour 2: gas 100, top speed 26.17, 44 reads. Neither tour read the other's files. Portrait screenshot of the live site: `evidence/portrait/live-tour1-390x844.png`.

## Launcher music (1.1.3)

`node tools/check-chooser-music.mjs` (Chromium, 1280×720). Headless Chromium never blocks autoplay, so the check suspends the page's AudioContext when it is created, as a browser that waits for a gesture does. The level is measured with an AnalyserNode on the port's master gain. Results in `evidence/chooser/chooser-music.json`:

| Step | AudioContext | Music sources started / stopped | Level (RMS) |
|---|---|---|---|
| Page loaded, no gesture | suspended | 1 / 0 | 0 |
| First click on the page | running | 1 / 0 | 0.18 |
| Tour 1, Terug, Tour 2, Terug | running | 1 / 0 (no restart) | 0.13–0.15 |
| Einde | running | 1 / 1 | 0 |
| Opnieuw openen | running | 2 / 1 | 0.18 |
| Tour 1, Starten | running | 2 / 2 | 0 |

The buffer is 39.66 s and loops. Pass, no console errors. Not checked: listening by ear, Safari and iOS, a real autoplay block in a desktop browser.

**Desktop packages 1.1.3.** Package content: Linux x64 and Windows x64, 782 game files (`installer.wav` added), game tree `2e8ed126…`. Launch, `release/linux-unpacked`, `node tools/check-desktop.mjs --headless`: pass, 0 errors; chooser as before; Tour 1 1805 ticks, 47 range reads of its own `rcs.img`, 0 of Tour 2; Tour 2 1805 ticks, 40 reads, 0 of Tour 1. The Windows and macOS packages were not started.

## Release 1.1.3 (hosts and site)

Checked after publishing, without being signed in. GitHub: 12 of 12 assets match `SHA256SUMS.txt`; latest release, not a draft, 13 assets (DMGs from macOS run 49027388837). GitLab: 12 of 12 match, the same `SHA256SUMS.txt`; release on `b9594872…`, 13 links. Fresh clone of v1.1.3 from each: `b9594872…`, 27,027 files, `public/assets/chooser/installer.wav` `46642c99…` (the disc's file).

Site after the deploy: `node tools/check-live.mjs` passed, 0 errors. Tour 1: gas 100, top speed 28.89, 44 range reads of its own `rcs.img`. Tour 2: gas 100, top speed 26.11, 45 reads. Neither tour read the other's files. `node tools/check-chooser-music.mjs --url https://games.nostalgiarealm.com/a2racer3/`: pass (`evidence/chooser/live/`).

## 3D default and menu bitmaps (1.1.4)

- **New player's video mode.** `node tools/check-menu.mjs` with a new player in each tour: Spelinstellingen shows 3D selected (`optVideoMode3`). `node tools/check-flow.mjs --tour 1 --quit-after 15` and `--tour 2 --league 1 --quit-after 15` now record the race's video mode. Both: `raser.ini` RESOLUTION 3, no 8-bit fallback, render size 1280×720 on a 1280×720 window at DPR 1 (setting "auto"), 0 errors.
- **Mobile.** Code check: `Settings.renderSize` for "auto" is CSS size × device pixel ratio, capped only by the GPU's texture limit; nothing in the port lowers it for touch or mobile. The phone benchmark (Mobile performance above) ran at that size, 1600×720, at 60 FPS. Not measured: a DPR 3 phone in portrait (about 1170×2532).
- **Menu bitmaps.** `tools/prepare-assets.py` scanned every embedded bitmap of both menus. 14 per tour have a `bfOffBits` past the end of the data, while header + palette (`biClrUsed`) + rows is exactly the data's length; 11 distinct images per tour changed. Screenshots of Spelinstellingen, Besturing, Spelers and Garage in both tours (`evidence/menu/1.1.4/`): ticks, crosses and slider tracks whole, 0 page errors.

**Desktop packages 1.1.4.** Package content: Linux x64 and Windows x64, 782 game files, game tree `94c731b9…`. Launch, `release/linux-unpacked`, `node tools/check-desktop.mjs --headless`, three runs:

- First run failed: Tour 2's bot was reversing at the sample (speed −6.0 at chunk 6, after a collision near the start). The check requires a positive speed. Ticks (1806), range reads (39) and console (0 errors) were fine.
- Two reruns passed, 0 errors. Tour 1: 1805 ticks, 45–46 reads, speeds 40.5 and 18.9. Tour 2: 1805 ticks, 39 reads, speeds 7.9 and 37.2. Neither tour read the other's `rcs.img`.

The change in 1.1.4 does not touch the bot race path (`?race=` sets RESOLUTION 3 itself), so the first run counts as bot variance, not a regression. The Windows and macOS packages were not started.

## Existing players to 3D (1.1.5)

- `node tools/check-players-3d.mjs` (Node, in-memory Vfs): pass.
  - Saves at 320×200 and 640×480 and `raser.ini` go to 3.
  - The switched save differs from its original in one byte only, the resolution field; the date is kept.
  - A save already in 3D is untouched.
  - A second run changes nothing and keeps a 320×200 chosen afterwards.
  - Each tour has its own once-flag.
- Browser (`tools/check-menu.mjs`, Tour 1): a player saved in 320×200 (`Current.rcr`, `Save0000.rcr`, `raser.ini` RESOLUTION 0), with the flag cleared, then a reload. Both saves and `raser.ini` became 3, the loaded player has 3, Spelinstellingen shows 3D selected (`evidence/menu/1.1.5/`). 0 page errors.

**Release 1.1.4 (hosts).** Without signing in: GitHub 12 of 12 assets match `SHA256SUMS.txt`, latest release, 13 assets (macOS run 49034255322). GitLab 12 of 12, the same `SHA256SUMS.txt`, release on `b35004bd…`, 13 links. Fresh clones from both: `b35004bd…`, 27,049 files, fixed tick bitmap `4d44dabf…`. Site after the 1.1.4 deploy: `check-live` pass, 0 errors. Tour 1: gas 100, top speed 28.84, 44 reads. Tour 2: gas 100, top speed 26.18, 44 reads. Neither tour read the other's files. The live tick bitmap matches the build.

**Desktop packages 1.1.5.** Linux x64 and Windows x64, 782 game files, game tree `4b71227d…`. Launch, `release/linux-unpacked`, headless: pass on the first run, 0 errors. Tour 1: 1805 ticks, 46 reads. Tour 2: 1805 ticks, 39 reads. 0 reads of the other tour. `check-flow --tour 2 --league 1 --quit-after 15`: RESOLUTION 3, render size 1280×720, 0 errors.

**Release 1.1.5 (hosts and site).** Without signing in: GitHub 12 of 12 assets match `SHA256SUMS.txt`, latest release, 13 assets. GitLab 12 of 12, the same `SHA256SUMS.txt`, release on `00a6ef9a…`, 13 links. Fresh clones from both: `00a6ef9a…`, 27,052 files, and `tools/check-players-3d.mjs` passes in each. Site after the deploy: `check-live` pass, 0 errors. Tour 1: gas 100, top speed 28.84, 45 reads. Tour 2: gas 100, top speed 26.11, 44 reads. Neither tour read the other's files. The live `main.js` contains the switch.

**Host with a request limit (after 1.1.5, 2026-12-16).** `node tools/check-rate-limit.mjs --tour N` starts a race through a local server that answers 429 past 60 requests in 10 s. It is a stand-in, not a real limited host. `evidence/rate-limit/`.

| Case | Result |
|---|---|
| 1.1.5 bundle, Tour 1, limit 60 | Does not start: "assets/tour1/game/rcs.img: HTTP 429" |
| Tour 1, M25 South, limit 60 | 6 of 6; 20 requests refused, started after 16.0 s, 23 archive parts equal to the files |
| Tour 2, Dortmund, limit 60 | 6 of 6; 27 refused, started after 17.1 s, 32 archive parts equal |
| No limit, 60 s of driving, both tours | 0 synchronous reads (1.1.5: 2 in the first 10 s in both); 81 and 95 requests |
| Menu, answer 503 past the limit | Tour 1 at 20 in 10 s: up after 155.6 s. Tour 2 at 60: after 58.5 s. No errors |

`tools/build-race-lists.mjs` now drives 7200 ticks per race instead of 600. The lists of what a race reads before it starts are identical to 1.1.5; only `late` grew, from 0.13 to 0.67 MB in Tour 1 and from 0.09 to 1.03 MB in Tour 2. After the change `test:headless`, `check-chooser-music` and `check-flow` in both tours pass with 0 errors.

## Release 1.1.7 (2026-12-21)

Scope per the testing rule (AGENTS.md, "Testing scope"): shared layers, one route played with real keys, a Tour 2 smoke test, the listed browsers, Android Chrome and the packages. Not every route was played through; full functional parity is not claimed. Bugs and differences: [functional-parity.md](functional-parity.md).

### Cogwheel and settings (1.1.7)

`node tools/check-settings.mjs --tour N`, headless Chromium (SwiftShader), dev server and the dist build: 31 of 31 checks in each tour (`evidence/settings/`).

- F9 hides and shows the cogwheel once per press; a held F9 (key repeat) does nothing more; the game gets no F9. A hidden cogwheel takes no click.
- The slider has the 20 stops 0.25×–5×. At 1280×720: 0.25× renders 320×180 (shown 240×135 on the 960×540 test viewport), 5× renders 4800×2700 and downsamples with a 5-tap box filter. Returning to 1× restores the native size.
- MSAA: SwiftShader offers 4× only. 2× and 8× show "niet beschikbaar" with the offered counts; Off and 4× apply. Chromium with a GPU in the route run offered 2/4/8.
- A refused allocation (`?rtfail=`) keeps the last working size (1.25×) and says so in the panel.
- Pad: Y in the pause opens the panel, D-pad moves, A toggles, B closes; the menu takes the pad (P-7). Three fingers on a touch screen show the cogwheel again and open the panel.
- Relaunch keeps the scale and a hidden cogwheel.
- Intro skip: E, pad button 2 (Square/X) and one tap each end the film once and the player-name form follows (P-10 fixed the tap).

### Route: Tour 1, M25 South, real keys

`node tools/check-route.mjs --tour 1`, Chromium 145 headless, fresh persistent profile, dist build (`evidence/route/tour1/`). The dev bot only advises (`?bot=keys`); the check presses real keyboard events.

| Step | Result |
|---|---|
| New player "Route", Quick Race, 1 lap | Saved, resolution 3D |
| Race 1: Esc, J after 28 s | Left, not finished (game.ini finished=0); back to the Quick Race menu |
| Race 2: driven to the finish | Finished after 602 s, position 5, 2675 key events, top speed 30, 1522 sounds |
| Results | TfrmQuickRaceResultsMenu > TfrmQuickRaceMenu |
| Exit to the chooser, browser closed and relaunched | Player "Route" with the same money, quick-race choices and 3D |

### Tour 2 smoke and request limits

- `check-flow --tour 2 --league 1 --quit-after 20` on the dist build (Dortmund): race starts and drives, audio running, 100 sounds, 0 errors. 253 requests, all to the test origin.
- `check-rate-limit --tour 1` / `--tour 2` (429 past 60 requests in 10 s): start after 15.7 s and 16.7 s, 18 and 27 refused, archive parts equal the files, 0 synchronous reads, no errors.

### Browsers

`check-flow --browser firefox|webkit --tour 1` on the dist build, headless: Firefox 146.0.1 and WebKit 26.0 each finish the bot race on M25 South to the results with sound running and 0 page errors (Firefox position 3, 255 sounds; WebKit position 4, 334 sounds). Both offer MSAA 4× only in this environment. `check-range-cache` (below) also passes in both.

### Android Chrome

`node tools/check-android.mjs --tour N`: Android 16 emulator (Medium Phone API 36.1, x86_64, SwiftShader), Chrome 158.0.8127.125, dist build over `adb reverse`, real touch events through CDP. Both tours, all checks (`evidence/android/tour1`, `tour2`):

- Portrait 411×834 CSS px at DPR 2.625, 3D at 1079×2189: no two touch controls overlap (measured pairwise), the wheel drives the car.
- Rotated to landscape during play: 914×331 with the browser bar, 3D 2399×869; no overlap (failed before P-11's fix: Pauze over Turbo); the wheel still drives.
- Cogwheel tap opens the settings, Sluiten closes them; three fingers restore a hidden cogwheel; back to portrait without overlap; 0 page errors.

### Loading on a slow Android phone

`node tools/check-android-loading.mjs`: the same emulator and Chrome, CPU throttled 4× and network 9 Mbit/s down, 3 Mbit/s up, 60 ms latency (CDP, both at once), local server with nginx-style validators (`tools/serve.mjs` now sends `ETag` and `Last-Modified` and answers `304` and `If-Range`, as the live nginx). Cold = cache and site data cleared; cached = the same profile restarted. Ready = loading screen gone with the race running. `evidence/android-loading/`.

| Phase | Cold, 1.1.6 code | Cached, 1.1.6 code | Cold, 1.1.7 | Cached, 1.1.7 |
|---|---|---|---|---|
| Chooser shown | 1.9 s, 10 req, 1.48 MB | 2.0 s, 1.48 MB (no validators then) | 1.9 s, 1.48 MB | 0.4 s, 5 KB |
| Tour picked → intro playing (first responsive form) | 3.9 s, 184 req, 2.95 MB | 3.4 s | 3.9 s | 2.8 s, 47 KB |
| Intro skipped → next form | 0.1 s | 0.2 s | 0.1 s | 0.2 s |
| Quick Race M25 South → race ready | 26.9 s, 34 req, 27.97 MB | 28.5 s, 29.7 MB | 27.1 s, 27.97 MB | 6.0 s, 12 req, 1.75 MB |
| Level change in the same session → London City | — | — | — | 9.4 s, 15 req, 6.4 MB |

The 1.1.6 "cached" column was measured before the server sent validators; with validators the menu files revalidate, but the race's archive ranges were still downloaded again (23.0 s, 20.9 MB): P-12. The 1.1.7 cold column predates the gzip copies (below), which take another 2.6 MB off the M25 South start.

Remaining costs: a cold race start is network-bound (28 MB at 9 Mbit/s ≈ 25 s); the radio song (1.5–2.8 MB) is read synchronously at each start (P-12, "Left"). The emulator process crashed twice during long throttled runs (00:42 and 01:05, crashpad "no stack mapping", host load 40–50); after a restart the same runs completed. Not a Chrome or page error.

### Range cache and gzip copies

`node tools/check-range-cache.mjs --tour N [--browser …]`, persistent throwaway profile, dist build (`evidence/range-cache/`):

| Browser | Tour | First start (archive) | Second start | Stale key of another release |
|---|---|---|---|---|
| Chromium 145 | 1 | 22 ranges, 18.7 MB | 0 planned ranges; 1 radio-song read 1.74 MB | dropped |
| Chromium 145 | 2 | 31 ranges, 20.7 MB | 0 planned; 1 radio-song read 1.62 MB | dropped |
| Firefox 146 | 1 | 22 ranges, 22.5 MB | 0 planned; 1 radio-song read | dropped |
| WebKit 26 (Playwright, Linux) | 1 | 21 ranges, 18.5 MB | 21 requests, 0 bytes: its HTTP cache answers; its Cache Storage keeps nothing (`put` succeeds, `keys()` empty) | n/a |

In each case a cached range equals the server's bytes, the track files came as gzip copies (`etappe1.rmp.gz`, `etappe3.rmp.gz`) and there were 0 page errors.

### Asset compression

`node tools/measure-compression.mjs --tour N` (`evidence/compression/`): the bytes one race start downloads, per member type, with gzip 1/6/9 and Brotli 5/9/11; decode CPU on the build machine.

| Group (Tour 1, M25 South) | Raw | gzip 6 | Brotli 11 | Decision |
|---|---|---|---|---|
| Track files `etappe1.*`, fetched whole | 3.45 MB | 0.84 MB, 7 ms decode | — | gzip 9 copies at build (`tools/build.mjs`), decoded by the browser's DecompressionStream |
| `.wav` in `rcs.img` (engine, voices, radio) | 9.72 MB | 8.72 MB | 7.78 MB | As they are: 10% for a repack |
| `.tga` textures in `rcs.img` | 6.10 MB | 3.22 MB | 2.59 MB | As they are for now, see below |
| Other archive members (`.d3d`, `.pcx`, `.fnt`, `RC.IMG`) | 2.6 MB | 1.1 MB | 0.9 MB | As they are |

Tour 2 (Dortmund) is alike: `etappe3.*` 1.26 → 0.29 MB; `.wav` 10.16 → 8.94 MB; `.tga` 7.72 → 3.96 MB.

Every gzip-able whole game file gets a copy when it shrinks to 75% or less: 110 copies, 33.9 MB as 7.8 MB. The originals stay at their 1.1.6 paths for open 1.1.6 tabs, hosts without the copies and browsers without DecompressionStream. Packing the archive members (about 3–4 MB less per race, mostly textures) would mean a new `rcs.img` layout and a synchronous decoder for the radio-song read; with the range cache a returning player no longer downloads them at all, so it is left for later. Decode costs are small in all cases (under 100 ms for a whole race on the build machine).

### Speed and memory (1.1.7)

In the agreed quiet window (02:00–02:30); load average 3.9 at the start. Another session's Windows VM (about 2.6 cores) was running all the same.

`node tools/benchmark.mjs --tour 1 --gpu [--bot]` on the dist build (`evidence/performance/1.1.7/`): 800×360 CSS px, DPR 2, CPU 8× throttled, Auto at 1×, MSAA off.

| Run | Drawing buffer | FPS mean | Worst second | Frame p95 | Tick mean / p95 | Tick rate at end |
|---|---|---|---|---|---|---|
| M25 South, dev bot | 1600×720 | 60 | 60 | 16.8 ms | 8.27 / 11.3 ms | 30 Hz |
| M25 South, full throttle | 1600×720 | 60 | 60 | 16.7 ms | 8.11 / 10.8 ms | 30 Hz |

Tick times are higher than on 2026-12-11 (5.3–5.9 ms) with the VM running; the frame rate is not affected. Not separated from background load.

`node tools/check-heap.mjs --cycles 3 --speed 8` on the dist build (`evidence/heap/report.json`): the same numbers as before to 0.1 MB. Tour 1 after races 1/2/3: JS heap 6.2/6.3/6.3 MB, backing stores 83.1/84.8/84.8 MB, every race finished; Tour 2: 6.5/6.6/6.6 MB and 83.9/85.5/88.0 MB; after a reload 2.8 MB and 1.1 MB; chooser after both tours 5.6 MB, Tour 1 again 6.1 MB. 0 errors. Wasm memory 256 MB fixed.

### Desktop packages (1.1.7)

- Linux x64 (`release/linux-unpacked`), `node tools/check-desktop.mjs --headless`: pass, 0 errors. Electron 44.9.2, Chrome 152. Chooser "Tour 1 Engeland", "Tour 2 Duitsland", "Einde"; Tour 1 1805 ticks, 21 range reads of its own `rcs.img`, 0 of Tour 2; Tour 2 1805 ticks, 0 of Tour 1.
- Windows x64 installer under Wine 11.23 (Staging), `tools/check-wine.sh release OUT 1.1.7`, fresh prefix, Xvfb 1280×900, host GPU AMD RX 6700 XT through winevulkan/radv. Installer SHA-256 `06552d81…38da7`, installed `a2racer3.exe` `306d4023…af14` (`evidence/wine/1.1.7/`):

| Step | Result |
|---|---|
| Silent per-user install (`/S`) | 18 s, `AppData/Local/Programs/a2racer3/a2racer3.exe` (failed before P-14's fix: nothing installed) |
| Cold start, no input, screenshots at 3/6/10/15/25/40 s | 3 s black; 6 s the chooser's frame; 10 s the full chooser. The GPU process failed three times and the app restarted once with `disable-gpu` (P-15) |
| Play over CDP after the screenshots | Tour 1, intro skipped with E, new player "Wine", Quick Race M25 South: race started, real Up arrow to 22.7, audio running; WebGL on ANGLE/Vulkan on the GPU. Esc, J, window closed |
| Restart, no input | 3 s the chooser's frame, 6 s the full chooser |
| Verify | Tour 1 opens on the race menu with player "Wine" |

Not covered: native Windows; the macOS packages (built by the release workflow, not started here).

### Request limits on the release build (1.1.7)

`node tools/check-rate-limit.mjs --tour N --dist` (new `--dist` option: the proxy serves `dist/`, with its versioned files and gzip copies; `evidence/rate-limit/tourN-1.1.7-dist.json`). Tour 1: race after 16.6 s, 22 of 103 requests refused, 23 archive parts all correct, no synchronous reads, no page errors. Tour 2: race after 16.6 s, 27 of 122 refused, 32 parts all correct, none synchronous, no errors.

### Fresh clone build (1.1.7)

Anonymous clones of tag `v1.1.7` (no credentials, `GIT_TERMINAL_PROMPT=0`) from GitHub and from GitLab: both at `de431073…`, 27,205 files, identical index. In each, steps from `docs/building.md`, Node 24 on Fedora 45 x86-64:

| Step | GitHub clone | GitLab clone |
|---|---|---|
| `npm ci` (with `tools/large-files.mjs restore`, Tour 2 `rcs.img` checked by hash) | pass | pass |
| `npm run build` | pass; `dist/` tree `bb64eff2…`, the same as the maintainer's build (all files except the build-time `v/releases/1.1.7.json`) | pass; the same `bb64eff2…` |
| `npm run desktop:linux` | pass; AppImage and tar.gz, game tree `474865da…` (893 files), the same as the maintainer's packages | not run (same tree) |
| `npm run desktop:win` (Wine 11.23 on the path) | pass; NSIS installer, game tree `474865da…` | not run |
| `node tools/check-desktop.mjs --headless` on the clone's `linux-unpacked` | pass, 0 errors; Tour 1 21 range reads, Tour 2 30, none of the other tour | — |

The package files themselves are not byte-identical to the official ones (archive and installer timestamps); the game files inside are. Not built from a clone: the macOS disk images (the release workflow builds them on GitHub's runners).

### Own copy on another origin (1.1.7)

The GitHub clone's own `dist/` behind a separate HTTPS server (`https://127.0.0.1:8445/a2racer3/`, a self-signed certificate, nginx-like validators and ranges), in a clean Chromium 145 profile: `node tools/check-flow.mjs --tour 1 --url https://127.0.0.1:8445/a2racer3/ --reopen` (`evidence/selfhost/tour1/`). Intro, new player, Quick Race M25 South, the race to the finish with sound (267 sounds, audio running), results, menu; after a reload the player is still there. All 243 requests went to that origin (none to games.nostalgiarealm.com or elsewhere), 25 range answers (206, 46.1 MB), 10 gzip track copies used. 0 page errors. No CD and no maintainer server involved.

### Hosts and site (1.1.7)

Without signing in. GitHub: latest release `v1.1.7`, not a draft, 13 assets; 12 of 12 match `SHA256SUMS.txt` (macOS run 50715482195). GitLab: release on `de431073…`, 13 links; 12 of 12 match (the Linux tar.gz on the second download, the first broke off in transit), the same `SHA256SUMS.txt`. Fresh clones of the tag from both: see "Fresh clone build (1.1.7)".

macOS disk images: game tree `ecb804de…` against `474865da…` on Linux and Windows. The arm64 image extracted and compared with `dist/`: all files identical except the 110 gzip copies (one header byte, the OS code; unpacked identical), the file map in `index.html` that names them and the build record `v/releases/1.1.7.json` (P-17). The macOS app was not started.

Site after the deploy (03:39 CET): `tools/deploy-website.sh` uploaded new files only, `index.html` last; its own check found `index.html`, `main.js`, `style.css` and both `spel.wasm` equal to the build. `node tools/check-live.mjs`: pass, 0 errors. Tour 1 M25 South: gas 100, top speed 28.89, 28 sounds, audio running. Tour 2 Dortmund: gas 100, top speed 26.17, 26 sounds. Both back at the chooser. The `.gz` copies arrive without `Content-Encoding` (checked with curl: `application/octet-stream`, the gzip magic bytes, the build's length). Upgrade across the live switch: docs/functional-parity.md.

## Release 1.1.8 (2026-12-21)

Scope per the testing rule (AGENTS.md, "Testing scope"), for a release whose only code change is the menu's keyboard handling (P-16) and one byte in the build's gzip copies (P-17). All runs on the release build (`dist/`, `node tools/serve.mjs --dist`), Chromium 145 unless named. Another session's browsers kept the machine at a load average of 20 to 50 during these runs. Not every route was played through; full functional parity is not claimed. `evidence/release-1.1.8/`.

The build differs from live 1.1.7 in one served file: `src/main.js` (new `v/0761651793dfac4f/`); all 110 gzip copies and every other file have the same bytes and addresses as 1.1.7 (`v/releases/1.1.8.json` against the live `1.1.7.json`).

| Check | Result |
|---|---|
| `check-name-typeahead` (P-16), Tour 1 and 2 Chromium, Tour 1 Firefox 146 and WebKit 26 | Pass in all four: "Snel" typed as soon as the box shows, "Laat" typed after the box lost focus, both saved (`evidence/typeahead/*-1.1.8.txt`). The 1.1.7 build saved "Speler" in the same steps (also seen in the upgrade's old step below) |
| `check-route --tour 1` (real keys, fresh profile) | Pass. New player "Route"; race 1 left after 27 s (finished=0), back to Quick Race; race 2 driven to the finish in 669 s, position 5, 2206 key events, top speed 36, 1608 sounds; results; exit, browser relaunched, the same player and choices (`evidence/route/tour1-1.1.8/`) |
| `check-flow --tour 2 --league 1 --quit-after 20` (Dortmund) | Race runs, audio running, 90 sounds, 251 requests all to the test origin, 0 errors |
| `check-flow --browser firefox` / `webkit --tour 1` | Both to the results with sound: Firefox position 6, 251 sounds; WebKit position 5, 375 sounds; 0 page errors |
| `check-settings --tour 1` / `--tour 2` | Tour 2 31/31. Tour 1 30/31 at first: "pad A resumes the race" read the pause 800 ms after the press, and the game leaves its pause on a tick, later on the loaded machine; two reruns passed 31/31. The check now waits up to 4 s for the pause to end; with that, 31/31 |
| `check-rate-limit --tour N --dist` | Tour 1: race after 17.4 s, 22 of 103 refused, 23 parts correct; Tour 2: 17.3 s, 27 of 122 refused, 32 parts correct; no synchronous reads, 0 page errors |
| `check-heap --cycles 3 --speed 8` | Pass, the same numbers as 1.1.7 to 0.3 MB: Tour 1 after races 1/2/3 6.4/6.5/6.6 MB, backing stores 83.3/84.8/84.8 MB; Tour 2 6.6/6.7/6.7 MB and 83.9/85.5/88.0 MB; after a reload 2.9 MB; 0 errors (`evidence/heap/report-1.1.8.json`). See "Heap check under load" below |
| Android Chrome, `benchmark.mjs` | Not run again. Android: no change to touch, layout or drawing since 1.1.7; the emulator's Chrome also stood on its first-run screen (terms and a preset account), which was left alone. Speed: the race code is the same as 1.1.7's |

### Website update 1.1.7 → 1.1.8 (staging)

The live 1.1.7 folder copied with its file times (`rsync -t` from the server; `rcs.img`'s `ETag` and `Last-Modified` equal to live), served by the nginx stand-in at the real address with the browser-only host mapping, persistent disposable Chromium profiles, real clicks and keys. `node tools/check-upgrade.mjs` with the new `--old-main 045f4401be5a0066 --new-main 0761651793dfac4f` (from 1.1.7 on both builds have a file map, so the build is told by its `main.js` address; an open tab's `v/` requests must all be in its own page's map). The switch used the deploy's rsync options: no existing file with other bytes; new files `v/0761651793dfac4f/src/main.js` and `v/releases/1.1.8.json`, then `index.html` (`evidence/upgrade/staging-1.1.8/`).

| Path | Before the switch | After |
|---|---|---|
| Returning player | 1.1.7: new player typed "Upgrade", saved "Speler" (P-16, still in 1.1.7), MSAA 4× and FPS set in the cogwheel, M25 South raced (34 requests, 23 `206`), browser closed | 1.1.8; the player "Speler", MSAA 4× and FPS kept, no new-player form; London City (unvisited) starts, drives, with sound (25 requests, 14 `206`); exit, relaunch, player kept; Tour 2 Dortmund with its own module and player store. 0 page errors |
| Open tab | 1.1.7: a race on M25 South, left open through the switch | Without a reload still 1.1.7; London City from the old page's files only (16 requests, 9 `206`, 0 outside its map); Tour 2 Dortmund with Tour 2's module (43 requests, 32 `206`, 0 outside its map); a reload brought 1.1.8. 0 page errors |
| Clean control | — | 1.1.8 in a new profile: M25 South and Dortmund start, drive, with sound. 0 page errors |

Server log (1,888 requests): 196 Range requests, 194 answered with an exact `206`, 2 revalidated with `304`; no `200` to a Range request, no `If-Range` (range reads bypass the HTTP cache since P-13), no `404`.

### Desktop packages (1.1.8)

Both built from the release tree; `integrity-*.json` pass, game tree `00b2a3d6…` (893 files) in the Linux and the Windows package.

- Linux x64 (`release/linux-unpacked`), `node tools/check-desktop.mjs --headless`: pass, 0 errors. Electron 44.9.2, Chrome 152. Tour 1 21 range reads of its own `rcs.img`, Tour 2 30, none of the other tour.
- Windows x64 installer under Wine 11.23 (Staging), `tools/check-wine.sh release evidence/wine/1.1.8 1.1.8`, fresh prefix, Xvfb 1280×900, AMD RX 6700 XT through winevulkan/radv. Installer SHA-256 `af66c76a…c4ed47c`, installed `a2racer3.exe` `b6c043d9…747432`. Silent install 24 s; cold start without input: black at 3 and 6 s, the full chooser at 10 s (the GPU process failed and the app restarted once with `disable-gpu`, P-15, `gpu-software.txt`); play over CDP: chooser music, Tour 1, new player "Wine", M25 South with the real Up arrow to 23.3, audio running, WebGL on ANGLE/Vulkan on the GPU; restart: the chooser's frame at 6 s, full at 10 s; verify: Tour 1 opens on the race menu with player "Wine". Native Windows not tested.

### Heap check under load

The first two runs of `check-heap` on 1.1.8 stopped with the page at the chooser where a Quick Race menu was expected (in Tour 2 after its race menu, and in Tour 1 after race 3); the same check against the 1.1.7 build at the same time stopped too, on a button that was not there yet (`click {"missing":"btnContinue"}`). The check drives the dev bot at 8× speed and reads forms at fixed delays; the machine stood at a load average of 25 to 50. It now records the forms it saw and the keys and clicks it sent, and prints them when a step ends somewhere unexpected. The next three runs passed with the same numbers (above; `heap-4.txt`, `heap-5.txt`), so the trail has not caught a case yet. Cause not established (**U**), listed in [functional-parity.md](functional-parity.md) under unresolved items.

### Fresh clone build (1.1.8)

Anonymous clones of tag `v1.1.8` (`GIT_TERMINAL_PROMPT=0`) from GitHub and from GitLab: both at `167c8804…`, 27,352 files, identical index. `npm ci` (with the Tour 2 `rcs.img` restore and hash check) and `npm run build` pass in both; both `dist/` trees equal the maintainer's (all files except the build-time `v/releases/1.1.8.json`). In the GitHub clone `npm run desktop:linux` and `npm run desktop:win` pass with game tree `00b2a3d6…`, the same as the official packages, and `node tools/check-desktop.mjs --headless` on its `linux-unpacked` passes (Tour 1 21 range reads, Tour 2 30, none of the other tour, 0 errors).

### Site (1.1.8)

Deploy at 15:04 CET with the 1.1.7 → 1.1.8 live upgrade run around it ([functional-parity.md](functional-parity.md#website-upgrade-scenarios)): new files only, `index.html` last; the script's own check found `index.html`, `main.js`, `style.css` and both `spel.wasm` equal to the build. `node tools/check-live.mjs`: pass, 0 errors (`evidence/release-1.1.8/check-live.txt`). Tour 1 M25 South: gas 100, top speed 28.88, 27 sounds, 21 range reads (`206`) of its own `rcs.img`. Tour 2 Dortmund: gas 100, top speed 26.11 (then a collision), 25 sounds, 30 range reads. No assets of the other tour; both back at the chooser.

### Hosts (1.1.8)

Without signing in. GitHub: latest release `v1.1.8`, not a draft, 13 assets; 12 of 12 match `SHA256SUMS.txt`. macOS workflow run 50814853343: x64 at once; arm64 got no runner and was cancelled after 15 minutes in the queue, a rerun of that job passed. GitLab: release on `167c8804…`, 13 links, all 13 files downloaded and matching (`tools/publish-release.sh`). All four packages (Linux, Windows, macOS arm64 and x64) have game tree `00b2a3d6…` (893 files). The macOS app was not started. Fresh clones of the tag: see "Fresh clone build (1.1.8)".

## Release 1.1.9 (2026-12-25)

Scope per the testing rule (AGENTS.md, "Testing scope"), for a release that changes the menu only (P-18 to P-21). All runs on the release build (`dist/`), Chromium unless named; the runs shared one machine at a load average of 45 to 80. Not every route was played through; full functional parity is not claimed. `evidence/release-1.1.9/`.

The build differs from live 1.1.8 in one served file: `src/main.js` (new `v/7b4e7cddba56bf18/`).

| Check | Result |
|---|---|
| `check-menu-voices`, Tour 1 and 2 Chromium; Tour 1 Firefox and WebKit (dev build) | Pass, 21 steps each. The 1.1.8 build fails on the flags, the first welcome and its stop |
| `check-menu-buttons`, same set | Pass: 0 pixels outside the regions. The 1.1.8 build: 16 failures. The check keeps the page out of fullscreen, because headless Firefox then grows the window |
| Original compared (Tour 1 menu.exe, Wine 11.23) | `evidence/menu-original/`: original, 1.1.8 (where shown) and 1.1.9 side by side |
| `check-name-typeahead --tour 1` | Pass |
| `check-route --tour 1` (real keys, fresh profile) | Pass. Race 1 left after 34 s; race 2 driven to the finish in 530 s, position 6, 2558 key events, top speed 31, 1403 sounds; results; exit, browser relaunched, the same player (`evidence/route/tour1-1.1.9/`) |
| `check-flow --tour 2 --league 1 --quit-after 20` (Dortmund) | Race runs, audio running, 104 sounds, 0 errors |
| `check-flow --browser firefox` / `webkit --tour 1` | Both to the results with sound, 0 page errors |
| `check-settings` | Tour 1 passes. Tour 2 failed pad steps twice (5, then 2, not the same ones) while the machine was at load 65 to 80; the third run passed 31/31. The settings and pad code is the same as in 1.1.8 |
| `check-rate-limit --tour N --dist` | Tour 1: 22 of 103 refused, 23 parts correct; Tour 2: 27 of 122 refused, 32 parts correct; 0 page errors |
| `check-heap --cycles 3 --speed 8` | Pass, the same numbers as 1.1.8 to 0.3 MB: Tour 1 after races 1/2/3 6.2/6.3/6.3 MB; Tour 2 after race 3 6.7 MB; after a reload 2.8 MB; 0 errors (`evidence/heap/report-1.1.9.json`) |
| Linux package, `check-desktop` | Chooser and a bot race in each tour: pass |
| Windows installer, `check-wine.sh release` | Pass: silent install, chooser without input, Tour 1 race with real keys (top speed 22.7, sound running), relaunch keeps player "Wine" (`evidence/wine/1.1.9/`). Wine is not Windows |
| Android Chrome, `benchmark.mjs` | Not run. The emulator's Chrome stands on its first-run screen (terms and a preset account), which was left alone; the race code is the same as 1.1.7's |

Building the installer: on the desktop's own display Wine's `explorer.exe` looped and electron-builder's uninstaller step timed out, three times. With an Xvfb display and a new prefix it went through.

### Website update 1.1.8 → 1.1.9 (staging)

Method as for 1.1.8: the live folder copied with its file times, the nginx stand-in at the real address, persistent profiles, real clicks and keys, the deploy's rsync options. No existing file changed; new: `v/7b4e7cddba56bf18/src/main.js`, `v/releases/1.1.9.json`, then `index.html`.

| Path | Result |
|---|---|
| Old build (1.1.8) | Player "Upgrade", MSAA 4×, FPS counter, M25 South. First attempt: the race ran, but had reached speed 1 where the check wants more than 3 (load 65); repeated with a new profile, pass |
| Returning profile | New build; player and settings kept; London City (not visited before) starts; relaunch; Tour 2 with its own module and player |
| Tab open through the switch | Stays on 1.1.8 with only its own files: London City, then Dortmund; a reload brings 1.1.9 |
| Clean profile | Both tours start |

Server log: 2361 requests, 243 answers `206`, all with exact lengths, no `404`, one `If-Range` (`evidence/upgrade/staging-1.1.9/`). The repair of a 1.1.8 player's showroom is covered by `check-menu-voices`.

### Site after the deploy (1.1.9)

`tools/deploy-website.sh` uploaded two new files and `index.html`; its own check found them equal to the build. `check-live.mjs`: pass, 0 errors. `check-menu-voices` and `check-menu-buttons` on the live address, both tours: pass. Upgrade across the switch: docs/functional-parity.md.

### Hosts (1.1.9)

GitHub and GitLab: the same commit `747cce3b` and tag; all 13 files downloaded from each without signing in match `SHA256SUMS.txt`. All four desktop packages hold the same game tree `0bbceedd…` (893 files). A fresh clone of the tag from each host (`npm ci`, `npm run build`) gives the same `dist/` as the live site; the Linux packages built from the GitHub clone and the Windows installer from the GitLab clone hold the same game tree. The macOS app was built by the workflow and not started.

## Release 1.1.10 (2026-12-25)

Scope per the testing rule, for a release that changes three menu screens (P-22). All runs on the release build, Chromium unless named. Not every route was played through; full functional parity is not claimed. `evidence/release-1.1.10/`. The build differs from live 1.1.9 in one served file: `src/main.js` (new `v/68f6c37a5ab37bb4/`).

| Check | Result |
|---|---|
| `check-award-once`, both tours | Pass on all three screens. Live 1.1.9 failed all three in both tours |
| `check-menu-voices`, `check-menu-buttons`, both tours | Pass. The voice check now opens the award screen in a new form per group, as a menu run does |
| `check-route --tour 1` (real keys, fresh profile) | Pass. Race 1 left after 27 s; race 2 to the finish in 439 s, position 4, 2250 key events, 1296 sounds; relaunch keeps the player |
| `check-flow`: Tour 2 Dortmund; Tour 1 in Firefox and WebKit | Race runs; both to the results; 0 errors |
| `check-settings`, both tours | Pass, 31/31 each |
| `check-rate-limit --dist` | Tour 2 passes. Tour 1: two runs did not reach the race within 55 and 150 s, while packages were built or the Wine check raced on the same GPU; stopped by a time limit, so without a diagnosis (**U**). Five later runs passed, the race after 16.6 s where printed. The race and loading code is the same as in 1.1.9 |
| `check-heap --cycles 3 --speed 8` | Pass, the same numbers as 1.1.9: Tour 1 after races 1/2/3 6.2/6.3/6.4 MB, 2.8 MB after a reload; 0 errors (`evidence/heap/report-1.1.10.json`) |
| Linux package, `check-desktop` | Pass |
| Windows installer, `check-wine.sh release` | Pass: silent install, chooser without input, Tour 1 race, relaunch keeps the player (`evidence/wine/1.1.10/`). Wine is not Windows |

**Website update 1.1.9 → 1.1.10 (staging).** Method as for 1.1.9: old build, returning profile, open tab, clean profile all pass; no existing file changed. Server log: 1886 requests, 194 answers `206` with exact lengths, no `200` to a range, no `404` (`evidence/upgrade/staging-1.1.10/`).

### Live site (1.1.10)

`tools/deploy-website.sh` finished without errors. On the live address: `check-live.mjs` passes, and `check-award-once` and `check-menu-voices` pass in both tours. Upgrade across the switch: docs/functional-parity.md.

### Hosts (1.1.10)

GitHub and GitLab: the same tag on commit `b2db6352`; both show 1.1.10 as the latest release. All 14 files downloaded from each without signing in are equal; the 12 listed in `SHA256SUMS.txt` match it (the `.blockmap` is left out of that list on purpose). All four desktop packages hold the same game tree `36108961…`. A fresh clone of the tag from each host gives the same `dist/` as the live site; the Linux packages built from the GitHub clone and the Windows installer from the GitLab clone hold the same game tree.

The macOS arm64 build was first cancelled because GitHub had no runner free; a rerun of that job passed. The macOS app was built by the workflow and not started. Not tested for this release: Android, native Windows, speed.

## Release 1.1.11 (2026-12-25)

Scope per the testing rule, for a release that changes saves, the race HUD and touch layout, keyboard handling, light glows and the race's file lists (P-23 to P-28). On the release build and in Chromium unless named. Not every route was played through; full functional parity is not claimed. `evidence/release-1.1.11/`. Four served files differ from live 1.1.10: `src/main.js`, `src/style.css` and the two `race-files.json` (plus two gzip copies).

| Check | Result |
|---|---|
| `check-saves`, both tours; Tour 2 also in Firefox and WebKit (Tour 1 there on the source build) | Pass. The finish is set in the race's memory; closing and reopening the page are real. Live 1.1.10 fails |
| `check-race-hud`, both tours; Tour 2 also in Firefox and WebKit (Tour 1 there on the source build) | Pass: seven views, D, light glows, police voices, no synchronous read while racing |
| `check-menu-buttons` with the meters, `check-menu-voices`, `check-award-once`, both tours | Pass. Live 1.1.10 fails the meters |
| `check-route --tour 1` (real keys, fresh profile) | Pass. Race 1 left after 25 s; race 2 to the finish in 480 s, position 6, 2376 key events, 1375 sounds; relaunch keeps the player and result |
| `check-flow --quit-after 20`: Tour 1 in Chromium, Firefox and WebKit; Tour 2 Dortmund | Pass, 0 errors |
| `check-settings`, both tours | Pass, 31/31 each. A first run, while three packages were being compressed (load 61 on 32 threads), missed a gamepad press in Tour 1 and failed five steps that build on it (`settings-tour1-busy-machine.txt`) |
| `check-portrait`, both tours, source build | Nothing undrawn above or below the picture. Tour 2 shows small undrawn spots inside it in 4 and 6 of 24 frames; live 1.1.10 in 5 and 1, so not new. Open |
| `check-range-cache`, `check-rate-limit --dist`, both tours | Pass |
| `check-heap --cycles 2 --speed 8` | 0 errors; Tour 1 after races 1/2 6.3/6.4 MB, 2.8 MB after a reload, as in 1.1.10 |
| `benchmark.mjs --tour 1 --gpu --bot`, source build | 60 FPS, frame p99 16.8 ms |
| Linux package, `check-desktop` | Pass |
| Windows installer, `check-wine.sh release` | Pass: silent install, chooser without input, Tour 1 race, relaunch keeps the player (`evidence/wine/1.1.11/`). Wine is not Windows |
| Android Chrome | Not run: the emulator's Chrome stands on its first-run screen (terms and a preset account), which was left alone. The touch layout was checked with emulated touch only |

**Website update 1.1.10 → 1.1.11 (staging).** Method as for 1.1.10: old build, returning profile, open tab, clean profile all pass; no existing file changed. Server log: 1928 requests, 235 answers `206` with exact lengths, two ranges revalidated with `304`, no `200` to a range, no `404` (`evidence/upgrade/staging-1.1.11/`).

### Live site (1.1.11)

`tools/deploy-website.sh` finished without errors. On the live address: `check-live.mjs`, `check-saves` (both tours) and `check-race-hud` (Tour 1) pass. Upgrade across the switch: docs/functional-parity.md.

### Hosts (1.1.11)

GitHub and GitLab: the same tag on commit `dacd54ba`; both show 1.1.11 as the latest release. All 14 files downloaded from each without signing in are equal; the 12 listed in `SHA256SUMS.txt` match it. All four desktop packages hold the same game tree `26798d8a…`. A fresh clone of the tag from each host gives the same `dist/` as the live site; the Linux package built from the GitHub clone and the Windows installer from the GitLab clone hold the same game tree. The macOS app was built by the workflow and not started.
