# Platform notes

How the Windows 9x services spel.dat and menu.exe rely on are provided in the browser, where the behaviour is not obvious. Host code: source/host/win32.js (kernel32, user32, winmm, C runtime), source/host/directx.js (DirectDraw, Direct3D 5, DirectInput, DirectSound), source/host/vfs.js (files and INI). Addresses hold for both tours' spel.dat (they differ only at 0x0040E400 and 0x004159A0). Labels: **C** confirmed, **I** inferred, **U** unresolved.

## Profile strings (INI files)

`GetPrivateProfileString` returns the value as Windows 9x does: cut at the first `;` and trimmed (vfs.js `win9xValue`). **C**: TRF_*.INI `[TRAFFIC TYPES]` lines carry `; comment` after the value, FUN_004654F0 splits on `,`, `=` and `:`, and an uncut value stops the race with "Total traffic types do not sum total of cars" (ai_nwtrf.cpp:285). The NT profile API keeps the comment; the supplementary Tour 1 Windows 10 fix strips exactly these comments from its copies of the files.

## Time

- One tick is one pass of the game's main loop (WinMain 0x0043A6E0 is replaced by `Race.boot()` + `Race.tick()`, source/host/race.js). `GetTickCount`, `timeGetTime` and `QueryPerformanceCounter` read a virtual clock that advances by the tick length, so game time follows ticks, not wall time.
- The game measures its frame time from that clock and clamps it at 0.1 s (FUN_00449130 on the timer object 0x004E5DE0) **C**. The port runs 60 ticks a second, or 30 for the rest of the session on a device where ticks take over 40% of the frame; both are rates a 1999 PC produced. docs/intentional-differences.md.
- `?bench=1` fixes the date (`time()` seeds `rand`) and the clock start, so a run with the same input repeats exactly (tools/check-driving.mjs passes the same values).

## Keyboard

- Driving keys go through the input module FUN_00431E40, which builds an 8-bit control mask from the `[INPUT]` keys of game.ini with FUN_00465740(key, device) → `GetAsyncKeyState` **C** (traced in Wasm: docs/validation.md). FUN_004656F0 reads single keys with the Shift rule (pause, quit, cameras, finish screen).
- Several original loops wait for a key to be released inside one frame (finish screen FUN_00423C10, ai_racer FUN_0040FC50). A held key reads as down at most 8 times per tick (keyboard.js `keyDown`), so those loops end; the count resets after each tick.

## Joystick (touch wheel, gamepads)

DEVICE 3 (wheel/joystick) is an emulated winmm joystick 0. Calibration FUN_0046DCD0 takes the first position as centre and the caps as range; FUN_0046E380 reads X/Y and buttons each frame with a 10% dead zone (0x0049EFE0 = 0.1) **C**. X steers, Y up is gas and down is brake, button 1 handbrake, button 2 turbo (FUN_00434840) **C**. The touch wheel and gamepads drive it; the player's keys also work in a joystick session.

## Graphics

- 640×480×16 (RESOLUTION 3): Direct3D 5 draws are captured per tick and replayed with WebGL 2 (source/render/d3d-renderer.js), interpolated between the last two ticks. The HUD is DirectDraw `Blt` into the back buffer after the 3D scene (gfx_main.cpp, text.cpp, Gfx_dasb.cpp; about 90 a frame on M25 South, 110 in Dortmund), drawn as quads in mode pixels (source/render/overlay2d.js), colour key transparent with DDBLT_KEYSRC.
- Interpolation pairs each draw with its draw of the previous tick. Draws of one mesh (cars of one model, lights) pair by position; draws left over beyond 64×64 (skid marks, sparks) pair in draw order. The full nearest search over those cost up to 20 ms a tick at 8× CPU throttle (docs/validation.md, performance).
- Car shadows (C, FUN_0042afc0 at 0x0042AFC0 in both tours, gfx_shdw.cpp):
  - **Geometry:** one 4-vertex S_SHADOW mesh shared by all cars, rewritten per car in the car's own space.
  - **World matrix:** the car's matrix (object +0x10..+0x4F) copied, with 1.0 added to x and z (to y too when 0x4DA490 is 0). The ground height from FUN_0044a240 is computed and dropped (`FSTP ST0` at 0x0042B262).
  - **Render states:** blended SRCALPHA/INVSRCALPHA. 0x4DA490 is 1 in display modes 2 and 3 (FUN_004314a0, the port's mode); there the shadow is drawn with ZWRITEENABLE 0 and ZFUNC 8 (ALWAYS), otherwise with ZBIAS 16.
  - **In the port:**
    - The renderer honours ZFUNC (render state 23) and maps ZBIAS 1..16 to polygon-offset levels 1..3.
    - Each shadow is blended from its car's blended matrix plus the tick's offset (`linkShadows`), so it never leaves its car between ticks.
- The HUD overlay meshes share one position and one UV buffer, uploaded every frame. Its glyph textures sample nearest when enlarged and linear when reduced (a view under 480 device pixels high).
- RESOLUTION 0 and 1: docs/intentional-differences.md.

## Sound

DirectSound buffers become Web Audio buffers (source/audio/game-audio.js); volume, pan and frequency follow the buffer calls. Menu volumes use the menu's own curve (runtime.js `volumeGain`: attenuation 100·40^((100−v)/100) hundredths of a dB, clamped 100–4000).

## Memory

Each race is a new Wasm instance with a fixed 256 MB memory (4096 pages, initial = maximum), as each race was a new process. The game heap (`HeapAlloc`, `malloc`, `VirtualAlloc`) is a size-class allocator from 0x00C00000 up to the memory's end; `VirtualAlloc` takes pages from the top down (win32.js `Heap`). Numbers: docs/validation.md.
