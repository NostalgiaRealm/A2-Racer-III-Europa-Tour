# Functional parity report

Every difference found between the retail two-CD release and the port: bugs (the port's and the original's), intentional changes and additions, omissions, and the website-upgrade and request-limit scenarios. Labels: **C** confirmed from code, data or a run, **I** inferred, **U** unresolved.

**Scope.** Full functional parity testing (every route, league and championship) is not done and not claimed. The port is tested at the scope of the shared rule ([functional-parity.md](/home/rick/Documents/Work/Ports/preferences/functional-parity.md), 2026-12-20): the shared layers, one representative route played for real (Tour 1, M25 South), a smoke test of Tour 2 (Dortmund) and the other routes where cheap, and the listed browsers, devices and packages. What ran, per release: [validation.md](validation.md). Not every route was played through.

## Differences on purpose

The full list, with evidence and reasons: [intentional-differences.md](intentional-differences.md). Summary:

| Area | Original | Port | Tours |
|---|---|---|---|
| Launch | Wise launcher, install to disk | Same dialogs, nothing to install; launcher music after the first gesture | Both |
| Menu | Delphi VCL forms, keyboard and mouse | Same forms on a canvas; also touch and a standard gamepad (since 1.1.7) | Both |
| Video modes | 320×200 and 640×480 through the Ramp device | Drawn on the same pixel grid by the port's 3D path | Both |
| New players | Start in 320×200 | Start in 3D at the screen's resolution (1.1.4); older saves switched once (1.1.5) | Both |
| Frame rate | Free-running | 60 fixed ticks a second (30 on slow devices) | Both |
| Screen shape | 4:3 | Any shape; taller views add sky and road, HUD groups at the edges | Both |
| Port settings | None | Cogwheel panel: resolution, scale 0.25×–5×, MSAA, volume, touch, deadzone, FPS, full screen; F9 hides the cogwheel | Both |
| Input | Keyboard, joystick | Also touch wheel and gamepads (as joystick 0) | Both |
| Files | Read from disk | Downloaded per race; waits out a host's request limit; archive parts kept in Cache Storage and track files sent as gzip copies (1.1.7) | Both |
| Intro film | AVI, any key skips | MP4; any key, a click, a tap or a pad's Square/X skips | Both |

## Bugs

One entry per bug: reproduction, intended outcome, fix, regression check, retest. Fixed bugs from the original are marked **original**.

### Open

| Id | Bug | Tours | Status |
|---|---|---|---|
| — | No crash, hang, softlock or progression blocker is known | — | — |

### Unresolved comparisons (not bugs as far as known)

| Item | What is not known | Player impact |
|---|---|---|
| Losing focus | What the original does when its window loses focus (**U**, not traced in spel.dat). The port stops the clock and sound and releases keys | None known |
| Menu slider sounds during FormShow | Whether the original plays the slider sound while a form opens (**U**). The port does not | A burst of sounds avoided |
| Heap check stopped at the chooser (2026-12-21) | Twice, on a machine at load 25 to 50, `check-heap` (dev bot at 8× speed, forms read at fixed delays) found the chooser where a Quick Race menu should follow, once in each tour; the 1.1.7 build failed the same check at the same time on another step. Not reproduced in three further runs of 1.1.8 with a form-and-input trail (**U**: check timing or a port path, not established). No player report, and no other check or the route reached the chooser unasked | None known; watched by the trail in `check-heap` |
| Ramp device colours | How the 8-bit Ramp device allocated this game's colours (**U**). The port renders the 8-bit modes through its 3D path | Colours in 320×200 and 640×480 may differ slightly from a 1999 PC |

### Fixed

#### P-23 The game stood still at the first police voice (reported 2026-12-25, fixed in 1.1.11)

- **Affected:** both tours, browser builds, up to 1.1.10. Port bug.
- **Reproduction:** drive until a police car speaks: the race freezes for a moment. The same at the first use of the horn.
- **Original (C, code):** a sound is opened from the disc's `rcs.img` when first played (`FUN_00410bb0`, `FUN_00411080`, `FUN_00433fa0`).
- **Cause:** the lists of what a race needs (`race-files.json`) came from recorded races in which no police spoke, so each line was read over the network synchronously.
- **Fix:** `tools/build-race-lists.mjs --speech` lists all police lines per track and per car, and the horn. The horn loads with the race; the lines (about 3 MB) load in the background once it runs (`prepareSpeech`, `source/host/game-files.js`). A line that plays before that is done can still pause the race.
- **Regression check:** `node tools/check-race-hud.mjs`: every listed line and the horn in memory, no synchronous read while racing.

#### P-24 Progress lost on closing or refreshing the page (reported 2026-12-25, fixed in 1.1.11)

- **Affected:** both tours, all builds, up to 1.1.10. Port bug.
- **Reproduction:** finish a race and close or refresh the page before the menu is left in the normal way: the player is one race back.
- **Original (C, code):** menu.exe writes the player when it exits, spel.dat its result when it exits. Windows closes programs in an orderly way; a browser page is simply gone.
- **Fix:** the menu saves within half a second of any change and when the page is hidden (`source/menu/tour-menu.js`, `model.js`). The race stores its result at the finish and per lap (`storeResult`, `source/host/race.js`). At the next start a result not yet taken over is taken over once, with its normal screens; a tournament group whose last race is in but was not decided is decided first (`source/menu/forms/tournament.js`). A race left halfway still counts for nothing. A result that 1.1.10 left behind is recovered as well.
- **Regression check:** `node tools/check-saves.mjs`: six ways to close the page, both tours. Live 1.1.10 fails at the first.

#### P-25 Garage meters drawn outside their frame (reported 2026-12-25, fixed in 1.1.11)

- **Affected:** both tours, garage and showroom, up to 1.1.10. Port bug.
- **Reproduction:** a well tuned car in the garage: Snelheid, Acceleratie, Wegligging or Remmen runs on past its frame.
- **Original:** the paint code `0x45cf94` does not limit the bar either (C); Windows cuts a control to its own rectangle (I).
- **Fix:** `StatusIndicator.draw` in `source/menu/davi.js` cuts the bar to the control.
- **Regression check:** `node tools/check-menu-buttons.mjs`: every meter at 25 values. Live 1.1.10 fails.

#### P-26 D ran through the dashboards while held (reported 2026-12-25, fixed in 1.1.11)

- **Affected:** both tours, up to 1.1.10. Port bug.
- **Original (C, code):** the game waits in a loop until D is released, then changes the dashboard once. The port cannot stop in that loop, so it reported the key as up after a few polls, and the next tick saw a new press.
- **Fix:** `source/input/keyboard.js`: a key given back to such a loop stays up until it is really released and pressed again. This holds for every key the game waits for.
- **Regression check:** `node tools/check-race-hud.mjs`: short and long presses with key repeat, one state each.

#### P-27 Rear lights cut off by the bodywork (reported 2026-12-25, fixed in 1.1.11)

- **Affected:** both tours, most visible in Tour 2 at night. **Defect of the original** (C, code; not compared with a run of the original).
- **Cause:** the glow is a flat disc at the lamp's place (`FUN_0041ee90`, drawn by `FUN_00445270`), tested against the depth of the car itself, so the bumper cut pieces out of it.
- **Fix:** `pullGlow` in `source/render/d3d-renderer.js` draws the disc 6 track units nearer to the camera, at the same place and size on the screen. A car in front still covers it, unless it is closer than those 6 units.
- **Regression check:** `node tools/check-race-hud.mjs` (nearer, same place). Before and after on the same frame, nine cars: `evidence/rear-lights/before-after-both-tours.jpg`.

#### P-28 The race HUD stood in the middle 4:3 of wide screens (reported 2026-12-25, changed in 1.1.11)

- **Affected:** both tours, every view wider than 4:3, up to 1.1.10. The original only knows 4:3.
- **Change:** docs/intentional-differences.md, "HUD on wide views".
- **Regression check:** `node tools/check-race-hud.mjs`: seven views from 640x360 to 1920x810, portrait included; column, map and CHECKPOINT in place, nothing under a control.

#### P-22 A prize given again after Help (found 2026-12-25, fixed in 1.1.10)

- **Affected:** both tours, up to 1.1.9. Port bug.
- **Reproduction:** win Groep A, press Help on the "Winnaar" screen, then Einde: the garage has two free cars. After the tournament: three more cars and another £1,000,000. On the bonus car screen: the error "Entered Bonus Car screen, but car already unlocked".
- **Original (C, code):** the award is in FormCreate (`0x468264`, `0x46869c`, `0x45f2c8`; Tour 2 `0x467668`), which runs once per menu run. The port ran it each time the screen was shown.
- **Fix:** `source/menu/forms/tournament.js`: the award runs once per menu run.
- **Regression check:** `node tools/check-award-once.mjs`: 1.1.9 fails all three screens in both tours, the fix passes.
- **Player report, partly open:** a player sold "two red cars" after Groep A in Tour 2 without buying one. One free car is original behaviour ("Je krijgt er een geweldige nieuwe auto bij"), but it is the silver Opal Aster; only the starter Rooster is red. Two red cars were not reproduced (**U**).

#### P-18 The menu's voices were never played (reported by a player 2026-12-25, fixed in 1.1.9)

- **Affected:** both tours, all browsers and desktop builds, every release up to 1.1.8. Port bug.
- **Original (C, code and a run):** menu.exe's TData holds twelve TDaviWave components without data and fills them from MenuData at start (`0x44e93c`; Tour 2 the same list): motor, gears, brakes, turbo and tires (upgrade bought), bturbo (turbo before engine), welcome1-3 (group opened) and finish1-3 (Groep A, Groep B, tournament won). Tour 1's menu.exe under Wine, its sound recorded: `WELCOME1.wav` on opening Groep A (correlation 0.992) and `MOTOR.wav` on buying the engine (0.982).
- **Reproduction:** new player, Toernooi, Groep A: silence. Garage, engine, Kopen: silence.
- **Cause:** `source/menu/runtime.js` registered only waves with data inside the form file, and playing an unknown wave did nothing. The handle for stopping the welcome was not passed on either.
- **Fix:** the twelve files are registered by component name; the welcome stops on Verder (`0x44e60c`), all voices stop when the menu closes for a race (`0x44e5b8`). They are fetched when the tournament menu or the garage opens, so they start with the screen.
- **Regression check:** `node tools/check-menu-voices.mjs`: all twelve, the stop, and silence with Effecten off. 1.1.8 fails it.

#### P-19 Regular showroom cars were locked (reported by a player 2026-12-25, fixed in 1.1.9)

- **Affected:** both tours, every player made by the port up to 1.1.8. Port bug.
- **Reproduction:** Groep B with £83,705: the Astan Mortin of £69,000 shows "Geen toegang: je hebt 69.000 pond nodig …" and Kopen is grey. The same for every regular car but Groep A's first.
- **Original (C, code, save file and a run):** cars are not unlocked by saving money. CreateNew (`0x46cfca`; Tour 2 `0x46c27a`) opens cars 0 to 5 in all three groups; a player just made by the original has flags `1111110000` three times in Current.rcr, and its showroom shows the second car with £0. Only the price limits buying ("not enough money"). The lock text belongs to the bonus and tournament car, and to Quick Race, whose cars do open by money (SetMoney `0x46d520`; the port had that right).
- **Cause:** the port's CreateNew kept only the single call after that loop (Groep A, car 0).
- **Fix:** `source/menu/model.js`: new players get all six. Saves are repaired as they are read (cars 0 to 5 open, 6 and 7 as saved), which is what every save of the original already has.
- **Regression check:** `node tools/check-menu-voices.mjs`: flags of a new player and of a save as 1.1.8 wrote it, a refusal without money, a car bought in Groep B, saved, page reloaded, still there, and a race started with it.

#### P-20 Black areas around buttons and car pictures (reported 2026-12-25, fixed in 1.1.9)

- **Affected:** both tours, all menu screens, up to 1.1.8. Port bug.
- **Original (C, code and a run):** a button is a window cut to its definition's RegionBmp (SetWindowRgn, `0x44ac9c`, `0x44aee0`); the corners of its bitmap never show. Car icons are bitmaps with TransparentColor 0 (`0x4702dc`).
- **Cause:** the port used the region for clicks only and drew the whole bitmap; the player list and the result lists drew the icons opaque. The player list's scroll bar drew its whole picture (235 pixels) in a control of 223.
- **Fix:** `source/menu/davi.js`: button and slider bitmaps are cut to the region once, icons lose their black, the scroll bar's picture is cut to the control.
- **Regression check:** `node tools/check-menu-buttons.mjs`: 15 screens, each drawn with and without its buttons in all five states; no pixel outside a region may change. 1.1.8 fails on 14 of the 15 (11,122 pixels on the race menu); 1.1.9 has 0. Side by side with the original: `evidence/menu-original/`.

#### P-21 Menu text off its place or colour (found 2026-12-25 in the same comparison, fixed in 1.1.9)

- **Affected:** both tours, up to 1.1.8. Port bugs, cosmetic.
- **Differences and causes (C):** titles 4 pixels low and lines 2 too far apart (browsers take HandelGotDLig's hhea metrics, Windows its usWin ones); an indent on every new line of the welcome text (the menu breaks lines with LF CR); "Help" 4 pixels off (leading blanks in MenuCaps.ini, which Windows drops); the start position and current player white, not yellow (`FontColor=HighlightColor` names another key); prize money, saved players and the current player at the top of their rows instead of the middle (`0x451cf4` with vAlign 1).
- **Fix:** `source/menu/davi.js` and the grids in `forms/base.js` and `forms/tournament.js`.
- **Check:** eleven Tour 1 screens of the original under Wine next to the port at 640×480 (`evidence/menu-original/`). Letters can still differ by a pixel: the browser draws them, not GDI.

#### P-16 A name typed straight after the intro was lost (found 2026-12-21, fixed in 1.1.8)

- **Affected:** both tours, all browsers, the web and desktop builds up to 1.1.7. Port bug; the original is not affected (Windows queues the keys and hands them to the focused edit box once the form is shown).
- **Reproduction:** fresh profile, Tour 1, skip the intro, type a name at once and press Enter. The box keeps "Speler" and the player is called "Speler": the box gets the browser's focus in a `setTimeout` after the form is shown (later still when the fullscreen change runs at that moment; 53 ms on live), and the letters typed before go nowhere, while Enter does reach the form. Seen in the live upgrade rehearsal and the first Wine run.
- **Intended:** every key typed after the form appears reaches the box.
- **Fix:** `source/menu/runtime.js`: a typing key (a character, Backspace, Delete) that arrives while the form's focus is the edit box but the browser's is not moves the focus to the box first, selecting its text as the form does; the browser then delivers the character there. The deferred focus is skipped once that has happened, so it cannot select what was just typed.
- **Regression check:** `node tools/check-name-typeahead.mjs` (new): a name typed as soon as the form is on top, and a name typed after the box lost the browser's focus. Before the fix both cases gave "Speler"; after it "Snel" and "Laat", in Tour 1 and Tour 2 in Chromium, and Tour 1 in Firefox and WebKit. Released in 1.1.8.

#### P-17 The macOS packages' gzip copies differ from the web build by one header byte (1.1.7, fixed in 1.1.8)

- **Affected:** the 1.1.7 macOS disk images. No player impact: the desktop app reads its own files, and the copies unpack to the same bytes.
- **Cause:** Node's zlib writes the build machine's OS into the gzip header (byte 9: 3 on Linux, 19 on macOS). The 110 `.gz` copies therefore differ on macOS, and with them their versioned paths and the file map in `index.html`; the packages' game-tree hashes differ (`ecb804de…` against `474865da…`). All other game files are identical, and all 110 copies unpack to the same bytes (compared after extracting the arm64 image).
- **Fix:** `tools/build.mjs` sets byte 9 to 3 on every platform. Linux builds are unchanged (they already wrote 3). Retest in 1.1.8: the Linux, Windows, macOS arm64 and macOS x64 packages all have game tree `00b2a3d6…` (893 files; `integrity-*.json`).

#### P-15 No race could start in the Windows app under Wine (1.1.7)

- **Affected:** the Windows app under Wine 11.23 on an Xvfb display (host GPU AMD RX 6700 XT, Mesa radv), 1.1.7 before the fix; earlier releases never ran under Wine. Native Windows not tested.
- **Reproduction:** install, start, Tour 1, Quick Race, Start. The menus draw, but Electron's GPU process exits at start-up again and again (`0xC0000094`, integer divide by zero, in the D3D11/DXGI path through DXVK), Chromium turns WebGL off ("GL_VENDOR = Disabled"), and the game says "De race kon niet starten: … Error creating WebGL context" and returns to the Quick Race menu. No softlock, but no race.
- **Tried and dropped:** `disable-direct-composition` (A2 Racer 4's switch): the GPU process still crashed. `enable-unsafe-swiftshader` alone: the same, the crash comes before a renderer is chosen.
- **Fix:** `electron/main.mjs`: only under Wine (`WINELOADER` and `WINECONFIGDIR` set), after three GPU process failures the app writes `gpu-software` in its profile and restarts once with `disable-gpu` (SwiftShader allowed). In the test WebGL then ran through ANGLE's Vulkan backend on the real GPU ("ANGLE (AMD, Vulkan 1.4.363 (AMD Radeon RX 6700 XT), radv)"). A GPU process that works is left alone; native Windows keeps its defaults.
- **Regression check:** `tools/check-wine.sh release OUT 1.1.7` on the shipped installer: first screen visible by 10 s on the first start (including the one restart) and by 6 s afterwards; Tour 1 race started with real Up arrow (top speed 22.7), sound running; the player kept after exit and relaunch (`evidence/wine/1.1.7/`).
- **Left:** the first start under such a Wine setup restarts once, a few seconds after the window appears.

#### P-14 The Windows installer installed nothing under Wine (1.1.7)

- **Affected:** the Windows installer under Wine, all releases up to 1.1.6 (never started under Wine before). Port (packaging) bug. Native Windows not affected.
- **Reproduction:** fresh Wine 11.23 prefix, `A2-Racer-III-Europa-Tour-1.1.6-win-x64.exe /S` (or 1.1.7 before the fix): finishes in 13 s, no `a2racer3.exe` anywhere. Wine's log shows electron-builder's check running `powershell.exe -C "Get-CimInstance … Stop-Process"` and `… exit 1`; Wine's PowerShell is a stub that returns success, so the installer believes the game is running and quits (silent install) or keeps asking to close it (normal install).
- **Intended:** the installer installs when the game is not running.
- **Fix:** `desktop/installer.nsh` (`customCheckAppRunning`), the same as A2 Racer 4's: on Windows electron-builder's own check; under Wine (ntdll exports `wine_get_version`) nsProcess looks for `a2racer3.exe` itself.
- **Regression check:** `tools/check-wine.sh release OUT 1.1.7`: the silent install puts `a2racer3.exe` in `AppData/Local/Programs/a2racer3` (18 s). Native Windows not tested.

#### P-13 After a validator change, one range read could download a whole archive (1.1.7)

- **Affected:** both tours, web, Chromium-based browsers, all releases up to 1.1.7 before the fix. Port bug; it needs a server whose validators change while the bytes stay the same (as every deploy up to 1.1.6 did, P-9; still possible after a server move or a restore from backup).
- **Reproduction (staging, 2026-12-21):** play a race, so the browser's HTTP cache holds parts of `rcs.img`. Touch `rcs.img` on the server (same bytes, new `ETag`). Start a race: the radio-song read (1.7 MB) went out with `If-Range` and the old `ETag`; the server correctly answered `200` with the whole 97 MB file.
- **Intended:** a range read costs its own bytes; the archive is never downloaded whole.
- **Fix:** every range read bypasses the browser's HTTP cache (`cache: 'no-store'` on `fetch`, `Cache-Control: no-cache` on the synchronous read), so no `If-Range` is sent. The port's own range cache (P-12) keeps the bytes instead, keyed by release URL.
- **Regression check:** the staging validator-change case below: after touching `rcs.img` and `intro.mp4`, 0 answers of `200` to a Range request, 0 archive requests for the cached race, the uncached read an exact `206`. `check-range-cache` passes in both tours.
- **Left:** 1.1.6 pages still open in a tab have the old code; they meet this only if validators change, which the add-only deploy (P-9) no longer does.

#### P-12 Every race start downloaded its archive parts again (1.1.7)

- **Affected:** both tours, web, every browser, since 1.0.0. Port bug. Not the desktop app (reads from disk).
- **Reproduction:** start a race, reload, start the same race. The second start downloads the same 18.7 MB (Tour 1, M25 South) or 20.7 MB (Tour 2, Dortmund) of `rcs.img`/`RC.IMG` ranges again. On the slow Android profile the cached restart's race start took 23.0 s and 20.9 MB.
- **Intended:** a returning player reuses what the browser already has, as for every other file (`304`).
- **Cause:** the port reads the archives with explicit `Range` requests. Browsers do not reuse such answers from their HTTP cache (C, measured in Chrome 158 on Android and Chromium; also with `ETag` and `Last-Modified`).
- **Fix:** `source/host/game-files.js` keeps each fetched range in Cache Storage (`a2racer3-ranges`), keyed by the file's served URL and the byte span. A file whose bytes change gets a new `v/<hash>/` URL (P-8), so a key never mixes releases; keys of URLs the page no longer serves are dropped at start. Web (http/https) only.
- **Regression check:** `node tools/check-range-cache.mjs --tour N`: second start downloads none of the planned ranges, a cached range equals the server's bytes, a key of another release is dropped. Passes in both tours. Slow Android: cached race start 23.0 s → 6.0 s, 20.9 MB → 1.7 MB ([validation.md](validation.md), "Loading on a slow Android phone").
- **Left:** the radio song the race picks (1.5–2.8 MB) is not in the per-race lists and is still read with one synchronous request at each start.

#### P-11 Short landscape: Pauze lay over Turbo (1.1.7)

- **Affected:** both tours, phones in landscape with the browser bar showing (Android Chrome, 914×331 CSS px), since 1.1.1. Port bug.
- **Reproduction:** start a race on a phone held sideways with the address bar visible. Camera, Achterom and Pauze sit in a column at the right edge; Pauze covers the top of Turbo, and a tap there can hit either.
- **Intended:** no active touch controls overlap (mobile rule, "Touch mode in Android Chrome").
- **Fix:** `source/style.css`: in landscape below 400 px height the three buttons go in a row at the top left, clear of the HUD and the wheel.
- **Regression check:** `node tools/check-android.mjs --tour N` measures every touch control pairwise for overlap in portrait, after rotating to landscape during play and back. Both tours: no overlap; before the fix the landscape step showed Pauze/Turbo.

#### P-10 Intro film swallowed clicks and taps (1.1.7)

- **Affected:** both tours, every browser and the desktop app, since 1.0.0. Port bug.
- **Reproduction:** open a tour; while the intro film plays, click or tap on the picture. Nothing happens; only a click on the black border beside the picture, or a key, skips it.
- **Intended:** the original's TfrmIntro ends the film on any key or mouse click (flow.md 13, **C**).
- **Cause:** the `<video>` lies over the menu canvas and took the pointer events.
- **Fix:** `pointer-events: none` on `.menu-video` (`source/style.css`).
- **Regression check:** `node tools/check-settings.mjs` ("intro skipped by tap, once"): tap on the picture, the player-name form follows, no second action. Passed in Tour 1 and Tour 2 after the fix; failed before it.

#### P-9 Each deploy reset every file's validators (1.1.7)

- **Affected:** the live site, all releases up to 1.1.6. Port (deployment) bug.
- **Reproduction:** `curl -sI` any file before and after a deploy: `ETag` and `Last-Modified` change for every file, also for byte-identical ones. On 2026-12-20 all 782 live files had the same time, 2026-12-16 18:06:24 (the 1.1.6 deploy).
- **Cause:** `rsync -a --checksum` skips unchanged contents but still sets each file's time from `dist/`, which every build stamps anew. Nginx's ETag is time and size.
- **Impact:** a returning player's cached files stopped matching. With `Cache-Control: no-cache` the browser revalidates, gets `200` with the whole file instead of `304`, and partially cached archives start again.
- **Fix:** `tools/deploy-website.sh` no longer sends times (`-rlp`, no `-t`), never changes existing files (`--ignore-existing`, refusing any upload that would) and uploads `index.html` last.
- **Regression check:** the website upgrade rehearsal below records validators of unchanged files across the switch.

#### P-8 An open tab could mix two releases (1.1.7)

- **Affected:** the live site, all releases up to 1.1.6.
- **Reproduction:** keep a tab open across a deploy that changes a data file the tab has not read yet (as 1.1.4 did for the menu bitmaps). The old code then reads the new file, or a file that the deploy removed.
- **Fix:** versioned files (`docs/hosting.md`, "Versioned files"): every file that differs from the 1.1.6 site is served from `v/<hash>/`, and the page asks only for its own release's paths. Old paths and old `v/` folders stay on the server.
- **Regression check:** the open-tab path of the upgrade rehearsal below.

#### P-7 No settings or cogwheel control without a mouse or touch (1.1.7)

- **Affected:** both tours, keyboard and pad players.
- **Before:** F9 opened and closed the panel; with a pad there was no way into the panel; a hidden cogwheel did not exist.
- **Now (per AGENTS.md, "In-game settings for 3D play"):** F9 hides or shows the cogwheel once per press (repeat ignored, key consumed, never reaches the game; checked: VK 0x78 stays 0). A hidden cogwheel takes no input. Three fingers away from the touch controls, or pad Y during the pause, show it and open the panel. In the panel the pad's D-pad moves and changes, A switches, B closes.
- **Regression check:** `node tools/check-settings.mjs --tour 1` and `--tour 2`, all checks passed.

#### P-6 Render scale range and failed allocations (1.1.7)

- **Before:** 25–200 % in 5 % steps; MSAA asked for the GPU's maximum without checking the depth format; a render target the GPU refused left a broken view.
- **Now:** 20 stops from 0.25× to 5× (above 1× the view is box-filtered down to the screen); MSAA uses only sample counts the GPU offers for both colour and depth and says what it lacks; a refused target goes back to the last working setting with a note, and the race goes on.
- **Regression check:** `tools/check-settings.mjs` (scale stops 0.25×, 0.75×, 1×, 2×, 3×, 5×; MSAA off, 2×, 4×, 8×; a refused 3× falling back to 1.25× with `?rtfail=`).

#### P-5 Request limit (1.1.6)

On a host that answers HTTP 429, the game took the error page for data. Fixed with `source/fetch-retry.js`; reproduced on the 1.1.5 bundle, fixed and retested: [validation.md](validation.md), "Host with a request limit". Regression check: `node tools/check-rate-limit.mjs --tour 1` and `--tour 2`.

#### P-4 Sounds fetched mid-race (1.1.6)

`loop12.wav`, `loop8.wav` (Tour 1) and `hoog4.wav` (both) were not in the race lists, and their synchronous fetch froze the page for a moment. The lists now come from two minutes of driving. [1.1.6 notes](releases/1.1.6.md).

#### P-3 Menu check marks drawn as a strip (1.1.4) — original data

The checked check boxes and the selected video mode showed only a strip at the bottom edge. 14 bitmaps per tour have a header that puts the pixels after a 256-colour palette while the palette is shorter (**C**, `original-game-decompiled/docs/formats.md`). Windows of the time drew them; the port read the header literally. Fixed in `tools/prepare-assets.py` (`dib_offset_fixed`). Check: the menu screenshots in [validation.md](validation.md), "3D default and menu bitmaps".

#### P-2 Portrait sky and layout (1.1.1, 1.1.2)

Tall views looked past the open top of the sky box (black) and the touch buttons covered the road and RACE RECORD. Fixed with the sky roof and the new layout. Check: `node tools/check-portrait.mjs` (72 frames, nothing undrawn).

#### P-1 HUD counters and car shadows (1.0.1)

HUD counter digits and car shadows (1.0.1): [validation.md](validation.md), "HUD counters and car shadows".

## Website upgrade scenarios

Per the rule in AGENTS.md ("Website upgrades for returning players and open tabs"). One entry per scenario.

| Release pair | Environment | Clean control | Returning player | Open tab | Validators and ranges | Status |
|---|---|---|---|---|---|---|
| 1.1.6 → 1.1.7 | Staging (same HTTPS URL, local server) | Pass | Pass | Pass | Pass after P-13's fix | Pass |
| 1.1.6 → 1.1.7 | Live switch (games.nostalgiarealm.com, 2026-12-21 03:39 CET) | Pass | Pass (player name: see below) | Pass | Pass from the client side; server log not read | Pass |
| 1.1.7 → 1.1.8 | Staging (same HTTPS URL, the live 1.1.7 folder with its file times) | Pass | Pass | Pass | Pass: exact `206`, no `200` to a range | Pass |
| 1.1.7 → 1.1.8 | Live switch (games.nostalgiarealm.com, 2026-12-21 15:04 CET) | Pass | Pass | Pass | Pass from the client side; server log not read | Pass |
| 1.1.8 → 1.1.9 | Staging (same HTTPS URL, the live 1.1.8 folder with its file times) | Pass | Pass | Pass | Pass: exact `206`, no `404` | Pass |
| 1.1.8 → 1.1.9 | Live, across the deploy | Pass | Pass | Pass | Not read on the server; page requests as on staging | Pass |
| 1.1.9 → 1.1.10 | Staging (same HTTPS URL, the live 1.1.9 folder with its file times) | Pass | Pass | Pass | Pass: exact `206`, no `200` to a range | Pass |
| 1.1.9 → 1.1.10 | Live, across the deploy | Pass | Pass | Pass | Not read on the server | Pass |
| 1.1.10 → 1.1.11 | Staging (same HTTPS URL, the live 1.1.10 folder with its file times) | Pass | Pass | Pass | Pass: exact `206`, no `200` to a range | Pass |
| 1.1.10 → 1.1.11 | Live switch (games.nostalgiarealm.com, 2026-12-25 21:02 CET) | Pass | Pass | Pass | Not read on the server; page requests as on staging | Pass |

**Staging, 1.1.6 → 1.1.7 (2026-12-21).** The live 1.1.6 folder copied with its file times (all 782 files match the live hashes and `ETag`s), served by a stand-in for the live nginx (HTTPS, `ETag` "mtime-size", `Last-Modified`, `no-cache`, `304`, ranges with `If-Range`) at the real address through a browser-only host mapping; the throwaway certificate trusted by SPKI so the disk cache works. Chromium 145, persistent disposable profiles, real clicks and keys (`tools/check-upgrade.mjs`, `evidence/upgrade/staging/`). The switch used the deploy script's rsync options: a dry run listing changed existing files (none), new files, `index.html` last; afterwards every 1.1.6 file still matched its hash and `ETag` except `index.html`.

| Path | Before the switch | After |
|---|---|---|
| Returning player | 1.1.6: new player "Upgrade", MSAA 4× and the FPS counter set in the cogwheel, a race on M25 South (34 requests, 23 ranges `206`), browser closed | Same profile reopened: 1.1.7 (file map, `v/…/src/main.js`), player and both settings kept, no new-player form; an unvisited race (London City) starts, drives, with sound; exit, relaunch, player still there; Tour 2 Dortmund with its own module and its own player store. 0 page errors |
| Open tab | 1.1.6: player "Tab", a race on M25 South, then left open through the switch | Without a reload: still 1.1.6; an unvisited race (London City) starts from the 1.1.6 files only (0 `v/` requests, 0 `404`); Tours changed to Tour 2, Dortmund starts with Tour 2's module; a reload then brings 1.1.7. 0 page errors |
| Clean control | — | 1.1.7 in a new profile: M25 South and Dortmund start, drive, with sound. 0 page errors |

Server log across all three: every `If-Range` matched the current `ETag`; `206` answers matched the requested range (the only differences were open-ended `bytes=0-` requests of the intro film); range revalidations answered `304`; no `200` to a Range request.

**Validators changed on byte-identical media (staging).** `rcs.img` and `intro.mp4` of Tour 1 touched (same bytes, new `ETag`), then the returning profile again. Before the fix: the radio-song read went out with `If-Range` and the old `ETag` and got `200` with all 97 MB (P-13). After the fix: the cached race (London City) made 0 archive requests and 11 revalidations (2.9 KB); Tour 2's uncached read was an exact `206` (1.56 MB) without `If-Range`; 608 of 614 requests answered `304`; no `200` to a Range request; no mixed releases (the page asked only for its own release's files). The intro film was fetched again as far as it played before the skip (about 9.5 MB per opening, aborted by the skip): legitimate, since the browser cannot know the bytes are the same.

**Live switch, 1.1.6 → 1.1.7 (2026-12-21).** The same steps on the live site, without a host mapping (`evidence/upgrade/live/`). Before the deploy, on live 1.1.6: the returning profile made a player, set MSAA 4× and the FPS counter, and raced on M25 South (34 requests: 11 `200`, 23 `206`, 0 `v/`), then closed; the open-tab profile raced on M25 South and stayed open. `tools/deploy-website.sh --dry-run` listed only new files and `index.html`; the deploy then uploaded them, `index.html` last, and found the live copies equal to the build. After the switch:

- **Open tab:** still 1.1.6 without a reload; London City from the old files only (16 requests, 9 `206`, 0 `v/`); the change to Tour 2 started Dortmund with Tour 2's module (43 requests, 32 `206`); a reload brought 1.1.7. 0 page errors.
- **Returning player:** 1.1.7 (file map), no new-player form, MSAA 4× and FPS kept; London City (39 requests, 28 `206`, 6 `v/`) and Tour 2 Dortmund with its own module and player store; exit and relaunch kept the player. 0 page errors. Two checks failed on the player's name only. The old build had saved "Speler", not the typed "Upgrade", because the keys arrived before the name box had the browser's focus (`old.json`: player "Speler"; P-16). The returning profile found exactly that saved player before and after the relaunch, so the save came through the upgrade unchanged; the check now compares with the name the old step saved.
- **Clean control:** 1.1.7 in a new profile, M25 South and Dortmund start, drive, with sound. 0 page errors.
- **Validators:** `rcs.img` of Tour 1 kept its `ETag` (`"6b22d320-5c98178"`) and `Last-Modified` across the deploy; no `200` to a range request in any step; the `.gz` copies are served as plain `application/octet-stream` without `Content-Encoding`. The live server's log was not read (staging covers that).

**Staging, 1.1.7 → 1.1.8 (2026-12-21).** Only `src/main.js` changed address; the steps, results and server log are in [validation.md](validation.md#website-update-117--118-staging). The old step saved "Speler" for the typed "Upgrade" (P-16 is still in 1.1.7), and the returning profile found that player unchanged after the switch.

**Live switch, 1.1.7 → 1.1.8 (2026-12-21 15:04 CET).** The same steps on the live site without a host mapping (`evidence/upgrade/live-1.1.8/`). Before the deploy on live 1.1.7: the returning profile made a player (saved "Speler" for the typed "Upgrade", P-16), set MSAA 4× and the FPS counter and raced on M25 South (34 requests, 23 `206`), then closed; the open-tab profile raced on M25 South and stayed open. `tools/deploy-website.sh --dry-run` listed `v/0761651793dfac4f/src/main.js`, `v/releases/1.1.8.json` and `index.html` only; the deploy uploaded them, `index.html` last, and found the live copies equal to the build. After the switch: the open tab stayed on 1.1.7, London City and Tour 2 Dortmund loaded only files of its own page's map, a reload brought 1.1.8; the returning profile ran 1.1.8 with its player "Speler", MSAA 4× and FPS kept, London City and Dortmund raced, the player kept across a relaunch; the clean profile raced M25 South and Dortmund. 0 page errors in every step. `rcs.img` of Tour 1 kept its `ETag` `"6b22d320-5c98178"` and `Last-Modified` across the deploy.

**Live switch, 1.1.8 → 1.1.9 (2026-12-25 14:43 CET).** Staging and live used the same steps (`evidence/upgrade/live-1.1.9/`). Before the deploy on live 1.1.8: a player "Upgrade", MSAA 4× and the FPS counter, M25 South; a second profile left open. After it: the returning profile ran 1.1.9 with player and settings kept, London City, a relaunch, then Tour 2 with its own module and player; the open tab stayed on 1.1.8 with only its own files for London City and Dortmund, and a reload brought 1.1.9; a clean profile started both tours. 0 page errors. `check-menu-voices` and `check-menu-buttons` also pass on the live site in both tours.

**Live switch, 1.1.9 → 1.1.10 (2026-12-25 15:28 CET).** The same steps (`evidence/upgrade/live-1.1.10/`): the returning profile kept its player and settings on 1.1.10, the open tab stayed on 1.1.9 with its own files until a reload, a clean profile started both tours; 0 page errors. `check-award-once` and `check-menu-voices` pass on the live site in both tours.

**Live switch, 1.1.10 → 1.1.11 (2026-12-25 21:02 CET).** The same steps (`evidence/upgrade/live-1.1.11/`): the returning profile made on 1.1.10 keeps its player and settings, races an unvisited track and Tour 2 on 1.1.11, also after a relaunch; the tab left open stays on 1.1.10's own files for a new track and Tour 2, and a reload brings 1.1.11; a clean profile starts both tours. `check-saves` (both tours) and `check-race-hud` (Tour 1) pass on the live address.

## Request limits

| Release | Tour | Requests for a race start | Result | Evidence |
|---|---|---|---|---|
| 1.1.6 | 1 | 81 | Starts on a host refusing past 60 in 10 s | [validation.md](validation.md), "Host with a request limit" |
| 1.1.6 | 2 | 95 | Same | Same |
| 1.1.7 | 1 | 103 (release build) | Starts after 16.6 s, 22 refused | [validation.md](validation.md), "Request limits on the release build (1.1.7)" |
| 1.1.7 | 2 | 122 (release build) | Starts after 16.6 s, 27 refused | Same |
| 1.1.8 | 1 | 103 (release build) | Starts after 17.4 s, 22 refused | [validation.md](validation.md), "Release 1.1.8" |
| 1.1.8 | 2 | 122 (release build) | Starts after 17.3 s, 27 refused | Same |
| 1.1.9 | 1, 2 | 103, 122 (release build) | Both start, 22 and 27 refused | [validation.md](validation.md), "Release 1.1.9" |
| 1.1.10 | 1, 2 | 103, 122 (release build) | Both start, 22 and 27 refused; two stalled Tour 1 runs on a busy machine, not diagnosed (**U**) | [validation.md](validation.md), "Release 1.1.10" |

## Downloads that end early (26 December 2026)

- Symptom: A download that ended early (a 200 or 206 with too few bytes, or a broken connection) was not asked for again by itself. The port stopped with an error, asked the player or used the short data. Servers that limit requests cause this: Chromium joins a cached piece with a refused one and reports no error.
- Correction: Too few bytes now count as a refusal: all downloads wait 1, 2, 4, 8, 16 and 30 seconds (or as long as Retry-After asks) and the file is asked for again, past the browser's cache. The player is asked only after the last attempt. Synchronous reads add `retry=...` to the address, because they cannot pass the cache in every browser.
- Check: `node tools/check-short-answers.mjs [chromium|firefox|webkit]` runs the port's own download functions against a local server that cuts the first one or three answers. Passed in Playwright Chromium, Firefox and WebKit.
- In the game: A race with every fifth data answer cut in half (34 answers, local server, Chromium) started and kept running, and the archive parts matched the files.
- Second round, start-up files: A program that ended early was compiled while it arrived. Firefox never answers then, so the game stayed on the loading screen. The first check used one data file only and missed this. The program is now read whole and then compiled. Lists that do not parse and files shorter than announced are asked for again. Check: the first answer of every whole data file was cut half-way without a length, or refused with 429 or 503 (Chromium), or the connection was broken (Chromium and Firefox). The port asked for each again by itself and started. Cut answers were tested in Playwright Chromium, Firefox and WebKit. Local server. Android was not tested.
- Released in 1.1.12 on 27 December 2026.
- Desktop packages of 1.1.12: The Linux app started and played under Xvfb. The Windows installer started, raced and kept the player after a restart (Wine 11.23, fresh prefixes, first screen photographed without input). Native Windows and the macOS packages were not started by hand.
- Website update to 1.1.12, on a local copy of the live site in Chromium: All 24 checks passed.
