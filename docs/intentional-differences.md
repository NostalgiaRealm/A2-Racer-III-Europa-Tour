# Intentional differences

Everything the browser port does differently from the retail two-CD release on purpose, and why. The race logic itself is not on this list: driving, AI, traffic, police, timing and results run as the original machine code, translated to WebAssembly (docs/recompiler.md). Labels: **C** confirmed from code or data, **I** inferred, **U** unresolved.

## Launch and installation

| Original | Port | Why |
|---|---|---|
| Disc root `A2 Racer III.exe` (Wise script) offers Installeren and Starten per tour | The same three dialogs (source/chooser.js); Starten opens the tour in the page, Installeren is not offered | A browser game is always installed |
| The disc launcher loops `installer.wav` with `sndPlaySound` from its start, if a sound card is present, until it closes (launch-sequence.md section 1, C) | The chooser loops the same file, unconverted, through Web Audio at the port's master volume. It stops on Einde and Starten, and starts again when the chooser is reopened or a tour's Einde brings it back | Browsers keep sound off until the first click, tap or key press, so the music starts then. The sound-card test does not apply |
| The tour launcher runs `menu.exe`, then `spel.dat`, then `menu.exe /Default` as separate processes (original-game-decompiled/docs/launch-sequence.md) | One page. Each menu "process" is a fresh `MenuRuntime`, each race a fresh Wasm instance; menu exit code 40 starts the race, any other code returns to the chooser (source/menu/tour-menu.js) | Same sequence and state hand-off (game.ini, raser.ini, menu.ini), no processes |
| Saves, high scores and settings in the tour's install folder | IndexedDB `a2racer3-tour1` / `a2racer3-tour2`, one per tour, as the two installs are separate folders (C) | Browser storage |
| Intro video `Data/intro.avi` | `assets/tourN/media/intro.mp4` (H.264/AAC, converted by tools/prepare-assets.py; the one lossy conversion), skippable by key, pointer, touch or pad as the original by key | Browsers do not play the original container |
| Windows 95/98 program installed from the disc | Also a desktop app for Linux, Windows and macOS (Electron, `electron/`). It loads the same web build from a local `a2racer3://` scheme, with byte ranges for `rcs.img`; saves are in the app's profile folder, one IndexedDB per tour as in the browser | Play without a browser. Not a recompiled Windows program: the race is the same WebAssembly as on the site |

## Menu

| Original | Port | Why |
|---|---|---|
| Delphi 4 VCL forms drawn by Windows | The forms' DFM data and MenuCaps.ini drawn on a canvas (source/menu/davi.js), z-order from the DFM filer flags, VCL AutoSize rules | No VCL in a browser |
| Corrupt save: VCL `ShowMessage` box | The menu's own `TfrmMenuDialog` with the same text | A native Windows box would look foreign in the page |
| Player name edit: a Windows edit control | An HTML input placed over the TEdit (runtime.syncEdit) | On-screen keyboards on phones |
| Settings sliders: whether moving them during FormShow plays the slider sound is **U** | Suppressed while the form is shown | Avoids a burst of sounds; not verified against the original |

## Race

| Original | Port | Why |
|---|---|---|
| RESOLUTION 0 (320×200×8) and 1 (640×480×8): the game's 8-bit path through the Direct3D Ramp device | The race reads RESOLUTION 3 (640×480×16) and the 3D view renders on the 8-bit mode's pixel grid (320×200 or 640×480, widened to the screen's aspect). The player's value is put back in raser.ini after the race (source/race-runner.js `lowMode`) | The port's 8-bit renderer (inherited from the A2 Racer 4 / Autobahn Raser III port) leaves out this game's HUD (the HUD is DirectDraw Blts into the back buffer) and maps untextured triangles to palette entry 255, which is magenta in this game's palette. The Ramp device's colour allocation for this game is **U**. `draw_2d_display` (FUN_00427b20) runs at every resolution unless `disable_overlay` is set (FUN_00432380), so the HUD belongs on screen (C) |
| New players start at RESOLUTION 0, "320 x 200 (geen 3D kaart)" (menu.exe 0x46d0f8, C) | New players start at RESOLUTION 3, "3D kaart" (`SaveGame.createNew`, source/menu/model.js). The 3D view then renders at the screen's own resolution (CSS size × device pixel ratio, port setting "Automatisch (scherm)", render scale 100%), on phones too: the port lowers nothing for mobile. Opties still offers 320×200 and 640×480, and a player's saved choice is kept. Until 1.1.3 the original default was kept. In 1.1.5, players saved before that are switched to 3D once per tour and browser (`switchPlayersTo3D`; a localStorage flag `a2racer3.tourN.players3d` marks it done), only the resolution field, date kept; any later choice stays | Every browser draws with a 3D card. The 320×200 grid looked very coarse on modern screens, and full resolution held 60 FPS on the throttled phone benchmark (1600×720) |
| One frame per pass of the main loop, as fast as the PC allows | 60 fixed ticks a second with interpolated drawing; 30 a second for the rest of the session when ticks take over 40% of the frame (sticky). `?tick=60` or `?tick=30` forces a rate | The game takes its frame time from the clock and clamps it at 0.1 s (FUN_00449130), so 30 ticks a second is what a slower 1999 PC gave it |
| 4:3 at the chosen mode | Fills any screen shape: the original vertical framing on wider screens, the horizontal one on taller screens; render resolution, render scale and MSAA are port settings (settings panel). Taller than 4:3 (portrait phones, tablets, near-square windows): of the extra height, 60 percent goes above the original picture (sky) and 40 percent below it (road), so the car stands a little below the middle (`SKY_SHARE`, `D3DRenderer.updateClipMap`). 1.1.0 split it evenly; 1.1.1 put it all below, which showed a long stretch of road between the car and the controls | As in the other ports (RedCat SuperKarts, Autobahn Raser III): the full width of the original view, the car low in the middle, sky above |
| Sky above the sky box | The sky box is an open hexagonal prism around the camera, scaled 10, 4, 10 each frame (`FUN_00425f80`, scale set by `FUN_00425c80`, both tours). Its top edge is about 33 degrees up, which a 4:3 view never reaches | The port closes it with a roof from each top edge to a point overhead, textured with the box's own top band mirrored (`D3DRenderer.drawSkyRoof`). The draw is recognised by that scale. Before 1.1.2 a portrait view showed black (or the box's edge) above the box | The 8-bit path's sky is mirrored upward the same way. `tools/check-portrait.mjs`: with the roof nothing is undrawn above or below the original picture in 72 frames on M25 South and Dortmund, all camera views; without it 6 of 6 frames have black sky |
| HUD on views taller than 4:3 | The overlay is one 640x480 layer | The top group (CHECKPOINT, the statistics at the top right) stands at the top of the screen under the safe area; the bottom group (Schade, Turbo, Snelheid, and the map) just above the wheel and the action buttons, or at the bottom without touch. Game text, signs, the requestor, start lights and the finish table stay with the 3D view (`hudGroup` in `render/overlay2d.js`, groups by where the game draws each part; `D3DRenderer.setHudAnchors`) | As the other ports place their HUDs. At 4:3 and wider nothing moves |
| Touch controls in portrait | None | Camera, Achterom, Pauze and the gear stand in a row under the HUD's top group, over the sky; Stop (when shown) under the gear; the wheel, Handrem and Turbo at the bottom. Until 1.1.0 the row stood on the road ahead and the gear covered RACE RECORD | Clear of the road ahead and the HUD |
| Esc during the race opens the quit question | Same; plus an on-screen Stop for mouse users in full screen (Esc may leave full screen first) | Browser full screen takes Esc |
| Losing focus: what the original does is **U** (not traced in spel.dat) | The clock and sound stop until focus returns, keys are released | A hidden tab gets no frames anyway |
| Keyboard, joystick (DEVICE 3) | Keyboard as DEVICE 1; touch wheel and gamepads as an emulated winmm joystick 0 with DEVICE 3 (source/host/win32.js) | Touch and pads have no original device |
| The port's settings during a race | A panel that stops the race clock while open | Not in the original |

## Not part of the game

- `source/dev/bot.js` (`?bot=1`) drives the player's car for checks. It reads the original's own car, chunk and waypoint data and presses the player's keys. It drives highway tracks only.
- `?speed=N` runs N ticks per frame for flow checks. `?bench=1` fixes the seeds (time and date) so runs repeat.
