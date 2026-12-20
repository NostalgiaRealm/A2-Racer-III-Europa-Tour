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
| Files | Read from disk | Downloaded per race; waits out a host's request limit | Both |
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
| Ramp device colours | How the 8-bit Ramp device allocated this game's colours (**U**). The port renders the 8-bit modes through its 3D path | Colours in 320×200 and 640×480 may differ slightly from a 1999 PC |

### Fixed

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
| 1.1.6 → 1.1.7 | Staging (same HTTPS URL, local server) | pending | pending | pending | pending | pending |
| 1.1.6 → 1.1.7 | Live switch | pending | pending | pending | pending | pending |

## Request limits

| Release | Tour | Requests for a race start | Result | Evidence |
|---|---|---|---|---|
| 1.1.6 | 1 | 81 | Starts on a host refusing past 60 in 10 s | [validation.md](validation.md), "Host with a request limit" |
| 1.1.6 | 2 | 95 | Same | Same |
