# Changelog

## 1.1.12 — 2026-12-27

- **Fixed:** when a download ended early or the connection broke, loading could stop or ask you to try again. In Firefox it could stay on the loading screen. The game now waits and asks again by itself.

[Release notes](docs/releases/1.1.12.md).

## 1.1.11 — 2026-12-25

Progress is kept however you close the page, and the race HUD uses the whole screen. [Release notes](docs/releases/1.1.11.md).

### Fixed

- Closing or refreshing the page could put a player one race back. The menu now saves within half a second of a change, the race stores its result at the finish, and a result that was left behind is taken over at the next start (P-24). `tools/check-saves.mjs` checks it.
- The race stood still for a moment at the first police voice or horn (P-23).
- Holding D ran through the dashboards; now one change per press (P-26).
- The glow of car lights was cut off by the car's own bodywork, as in the original (P-27).
- The meters in the garage and showroom ran past their frame with a tuned car (P-25).

### Changed

- On wide screens the race statistics stand at the right edge and the map at the left, instead of in the middle 4:3. The cogwheel, Stop, Camera, Achterom and Pauze are at the top left in landscape (P-28). `tools/check-race-hud.mjs` checks the layout, D, the lights and the police voices.

## 1.1.10 — 2026-12-25

A prize is given once. [Release notes](docs/releases/1.1.10.md).

### Fixed

- Opening Help on the screen that gives a prize and going back gave the prize again: another car after a group, three more cars and another million after the tournament, and an error on the bonus car screen (P-22). `tools/check-award-once.mjs` checks it.

## 1.1.9 — 2026-12-25

The menu's voices are back, the showroom sells every regular car, and buttons have their round shape. [Release notes](docs/releases/1.1.9.md).

### Fixed

- The menu's spoken lines were never played: the welcome of each group, the five upgrades in the garage ("Nieuwe motor geïnstalleerd"), the hint that a turbo needs an engine first, and the congratulations after a group or the tournament (P-18).
- In the showroom only the first car of Groep A was open; every other regular car said "Geen toegang", whatever the player's money. As in the original, the six regular cars of a group are open from the start and only the price counts. Existing players are repaired when they are loaded (P-19).
- Buttons were drawn as full rectangles, with black or blue corners. They are now cut to their own shape. The car pictures in the player list and the result lists lost their black box, and the player list's scroll bar no longer runs past its panel (P-20).
- Menu text sits where the original has it: titles and lines of text were too low or too far apart, lines in the welcome text were indented, "Help" was off centre, the start position and the current player were white instead of yellow, and prize money and player names were not centred in their rows (P-21).

### Added

- `tools/check-menu-voices.mjs` and `tools/check-menu-buttons.mjs`.

## 1.1.8 — 2026-12-21

A name typed straight after the intro is kept, and every platform's package has the same game files. [Release notes](docs/releases/1.1.8.md).

### Fixed

- A name typed straight after the intro was lost, and the player was called "Speler": the box took the keyboard a moment after it appeared. Keys typed before now go into the box (P-16).
- The macOS build wrote a different header byte into the gzip copies of the game files, so its game tree differed from the other packages. Every platform now writes the same bytes (P-17).

### Added

- `tools/check-name-typeahead.mjs`.
- `check-upgrade --old-main/--new-main`, for updates between two releases that both have a file map. `check-heap` prints the forms and inputs leading to an unexpected screen; `check-settings` waits for the pause to end instead of a fixed 800 ms.

## 1.1.7 — 2026-12-21

Faster returning starts, a cogwheel that follows the shared 3D settings rule, and website updates that leave open tabs and players' caches alone. [Release notes](docs/releases/1.1.7.md).

### Fixed

- A returning player downloaded a race's archive parts again at every start (18.7 MB on M25 South, 20.7 MB in Dortmund): browsers do not reuse answers to byte-range requests. The port now keeps them in the browser's Cache Storage, per release. On a slow Android phone a cached race start went from 23.0 s to 6.0 s (P-12).
- When a server's validators changed while the bytes stayed the same, one range read could download a whole archive (97 or 140 MB). Range reads now bypass the browser's HTTP cache (P-13).
- Every deploy reset the validators of every file on the site, so players' caches started again after each update. Deploys now add files and never change existing ones (P-9).
- An open tab could mix files of two releases after an update. Files that change now get their own address per release; `index.html` carries the map (P-8).
- On a phone held sideways with the browser bar showing, the Pauze button lay over Turbo. Camera, Achterom and Pauze now sit in a row at the top left there (P-11).
- A click or tap on the intro film did not skip it; only a key did (P-10).
- The cogwheel settings could not be reached with a controller, and the menus did not take a controller (P-7).
- Windows installer under Wine: it installed nothing, because Wine's PowerShell stub made it believe the game was running. Under Wine it now looks for the game itself (P-14).
- Windows app under Wine: where Electron's GPU process fails, WebGL was turned off and no race could start. Under Wine the app now restarts once with `disable-gpu`; native Windows is unchanged (P-15).

### Changed

- Cogwheel (port settings): render scale 0.25× to 5× in 20 stops, MSAA Off/2×/4×/8× as far as the device supports them, the effective size, scale and samples shown, and the last working size kept when a size cannot be allocated (P-6). F9 hides and shows the cogwheel; three fingers on a touch screen, or Y on a controller in the pause, bring it back.
- The intro film also skips with E and a controller's Square/X.
- Track files are sent as gzip copies (M25 South: 3.45 MB as 0.84 MB); the browser unpacks them. The originals stay for older pages.

### Added

- `.recomp.json`: what the project is, from which release and how far along, in the format of [recomp.fyi](https://recomp.fyi/spec).
- `docs/functional-parity.md` (every difference and bug, with fixes and the upgrade checks), `docs/building.md` (build from a clone), `docs/hosting.md` "Your own copy".
- Checks: `check-settings`, `check-route` (M25 South with real keys, save and relaunch), `check-android` and `check-android-loading` (Android Chrome in an emulator), `check-range-cache`, `check-upgrade` (website updates), `check-wine.sh` (the Windows installer under Wine), `measure-compression`. `check-flow` also runs in Firefox and WebKit.
- `tools/serve.mjs` sends `ETag` and `Last-Modified` and answers `304` and `If-Range`, as the live server does.

## 1.1.6 — 2026-12-16

The game loads on web hosts with a request limit, and a race no longer freezes for a moment on some sounds. [Release notes](docs/releases/1.1.6.md).

### Fixed

- On a web host with a request limit the game did not load, or a race fell back to the menu with "HTTP 429": a download took the host's error page for game data. Every download now checks the answer. On HTTP 429 or 503 all of them wait, as long as `Retry-After` asks up to 30 s a time, then go on three at a time, with "De server heeft het druk. Het laden gaat zo verder." on the status line. The same fault was fixed in A2 Racer 4 1.2.3.
- The page froze for a moment when some sounds first played in a race (`loop12.wav` and `loop8.wav` in Tour 1, `hoog4.wav` in both): they were fetched at that moment. The race lists now come from two minutes of driving instead of ten seconds, and those sounds, at most about 1 MB, load before the race.

### Changed

- A race start on a fresh page makes 81 requests in Tour 1 (was 105) and 95 in Tour 2 (was 104): parts of `rcs.img` that lie close together come in one request. The loading bar follows bytes instead of files.

### Added

- `tools/check-rate-limit.mjs`: a race start on a server that refuses requests past a limit.
- `tools/publish-release.sh` waits for a copy of the GitHub release on GitLab, as the owner's mirror makes for A2 Racer 4, and uploads there itself only if none appears. Either way it compares every file on GitLab with `SHA256SUMS.txt`.

## 1.1.5 — 2026-12-12

### Changed

- Existing players switch to 3D too, once. The first time a tour opens after this update, every saved player of that tour (`Current.rcr`, `Save####.rcr`) still in 320×200 or 640×480 goes to "3D kaart", and so does `raser.ini`. Only that setting changes, and the saves keep their date. Afterwards a player's own choice in Spelinstellingen stays. This applies per browser and in the desktop app.
- `tools/check-players-3d.mjs`: tests the switch.

## 1.1.4 — 2026-12-12

### Changed

- New players start in 3D mode ("3D kaart") instead of the original's default "320 x 200 (geen 3D kaart)", which looked very coarse. The race then renders at the screen's own resolution (port setting "Automatisch (scherm)"), on phones too. The port lowers nothing for mobile. A player's own choice in Spelinstellingen and the port's 3D-resolutie setting still apply. Players made before 1.1.4 keep their saved mode; switch to 3D in Opties → Instellingen.

### Fixed

- Ticks and crosses in the menu: checked check boxes (Spelinstellingen: Muziek, Effecten, Politie, start-infoscherm) and the selected video mode showed only a strip at the bottom edge. Their bitmaps have a short palette, but a header that puts the pixels after a 256-colour one, past the end of the data. Fourteen bitmaps per tour have this. The others are the volume and steering-sensitivity slider tracks, the garage upgrade buttons' disabled look, a scrollbar, a dialog picture and a button's click area. They are now read as the menu reads them.

## 1.1.3 — 2026-12-12

### Added

- The disc launcher's music. Like the original's `A2 Racer III.exe`, the chooser plays the disc's `installer.wav` (the original file, unconverted) on a loop through its three dialogs. It stops on Einde or Starten, and starts again with "Opnieuw openen" or when a tour's Einde brings the chooser back. Browsers allow sound only after the player clicks, taps or presses a key, so the music starts then.
- `tools/check-chooser-music.mjs`: checks when the chooser's music starts and stops.

## 1.1.2 — 2026-12-12

### Changed

- Portrait (and any view taller than 4:3) now looks like the other ports: the full width of the original view with the car a little below the middle, sky above. 1.1.1 kept the original picture at the top of the screen and showed a long stretch of road between the car and the controls. Of the extra height, 60 percent now goes to the sky and 40 percent to the road.
- The HUD's top group (CHECKPOINT, race time, record, position, lap info) stands at the top of the screen and its bottom group (damage, turbo, speed, map) just above the wheel and the action buttons. Game text, signs, the quit question and the finish table stay with the view.
- Camera, Achterom, Pauze and the gear stand in a row under the top group, over the sky.

### Fixed

- The sky box is open at the top, and a tall view looked past it (black, or the box's edge). The port now closes it with a roof textured with the box's own top band, mirrored.

## 1.1.1 — 2026-12-12

### Fixed

- Portrait (phones and tablets held upright): the view went far past the top of the original picture, beyond the tracks' sky boxes, so a black area or the edge of the sky box showed at the top. The original picture (3D view and HUD) now keeps its top edge at the top of the screen, below a notch or camera cut-out, and the extra height is added below it. The same applies to any view taller than 4:3.
- Portrait with touch: Camera, Achterom, Pauze and the gear stood over the middle of the screen, on the road ahead, and the gear covered RACE RECORD. They now stand in a row under the original picture.
- The Ja/Nee keys of the quit question follow the requestor on views taller than 4:3.

### Added

- `tools/check-portrait.mjs`: looks for undrawn areas in a portrait race, per camera view.

## 1.1.0 — 2026-12-12

### Added

- Desktop builds for Linux (AppImage, `.tar.gz`), Windows (installer) and macOS (Apple Silicon and Intel `.dmg`): an Electron wrapper that serves the same web build from a local `a2racer3://` scheme with byte ranges. Saves stay per tour, in the app's own profile.
- Source and decompile on GitHub and GitLab, with release archives and checksums (`docs/releasing.md`).
- Tour 2's `rcs.img` (139.5 MB) is stored in git in pieces under `large-files/`; `npm ci` restores it.

### Fixed

- The site icon was the Autobahn Raser III launcher icon, copied by mistake. It is now the A2 Racer III motorway sign from the tour launcher (`A2 Racer III Tour 1.exe`/`Tour 2.exe`, GROUP_ICON 101), converted without redrawing. The desktop icons use the same image.

## 1.0.1 — 2026-12-12

### Fixed

- HUD counters (the CHECKPOINT counter at the top, and the other overlay text) could show stale or misplaced digits: only the first of the overlay's meshes uploaded its quads, so the others kept the positions of their first frame. This was most visible when a centred counter changed width (1000 → 999) and after a tour switch.
- HUD text no longer loses strokes on views under 480 device pixels high (linear sampling when reduced).
- Car shadows:
  - They are now drawn with the original's depth function: ZFUNC ALWAYS, no z write (FUN_0042afc0). Before, they were depth-tested against the road they lie on.
  - They now stay with their car between game ticks. A shadow that was not paired with the previous tick was drawn a tick ahead of its car, up to 3 units off, which showed as stutter.

## 1.0.0 — 2026-12-12

First release: the browser port of A2 Racer III – Europa Tour (Davilex, 1999, Dutch two-CD release), at <https://games.nostalgiarealm.com/a2racer3/>.

### Added

- The disc's tour chooser, "Tour 1 Engeland" and "Tour 2 Duitsland", with the original dialogs and art.
- Tour 1 (M25 Racer v1.00) and Tour 2 (Autobahn Raser II v1.00):
  - each tour's retail `Data/spel.dat` is recompiled from x86 to its own WebAssembly module at build time, bound to its SHA-256, and run live in the browser;
  - driving, AI, traffic, police, timing and results run as the original code;
  - each tour has its own menu, tracks, cars, sounds, saves and settings.
- menu.exe rebuilt from the original Delphi forms per tour: intro, players, Quick Race, Time Trial, League with bonus cars and tour end, garage, showroom, options, settings and controls; all in Dutch.
- Input: keyboard; gamepads and a touch wheel through an emulated joystick.
- Port settings for the race: resolution, render scale, MSAA, volume, full screen.
- Full decompilation of both tours in `original-game-decompiled/`.
- Checks for driving, browser flow, mobile performance, heap and the public launch (docs/validation.md).

### Intentional differences

See docs/intentional-differences.md. The main ones:

- The 8-bit modes (RESOLUTION 0/1) render on the 16-bit path, on the 8-bit mode's pixel grid.
- The adaptive 60/30 Hz game tick.
- No install step.
