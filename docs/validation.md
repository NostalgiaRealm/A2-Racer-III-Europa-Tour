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
