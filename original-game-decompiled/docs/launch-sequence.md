# Launch sequence: disc to race

Evidence is named per step. "Confirmed" = read from code or data; "inferred" = consistent with code but not traced to the instruction; "unresolved" = open.

## 1. Disc root: `A2 Racer III.exe` (identical on both discs, SHA-256 `804ececd…`)

A Wise Installation System script player (Wise engine DLL in `extracted/root-launcher__wise/WiseScript.bin`, script text in `_unnamed/stream_000_00003051.bin`, dialogs with their 590×351 8-bit backgrounds in `stream_007`…`stream_011` (which bitmap belongs to which dialog is confirmed by the text drawn in each bitmap; an earlier version of this table had 008–011 swapped), PNG copies in `dialog-bitmaps/`). Confirmed from the script text:

| Dialog (background bitmap stream) | Background | Buttons (DLGTEMPLATE, dialog units) | Action |
|---|---|---|---|
| `Welcome` (007) | "A2 Racer III Europa Tour" text | `%M25_SELECT%` = "Tour 1 Engeland" at (110,189) 73×24; `%ARII_SELECT%` = "Tour 2 Duitsland" at (186,189); `&Einde` at (262,189) | `GAME=M25` / `GAME=ARII` / quit |
| `M25` (008) | "Tour 1 Engeland" text | `%M25_DISPLAY%` (= "Starten" when installed, else "Installeren"); `&Terug` | run or install Tour 1 |
| `ARII` (009, same layout) | "Tour 2 Duitsland" text | `%ARII_DISPLAY%`; `&Terug` | run or install Tour 2 |
| `Engeland CD-Rom niet gevonden` (010) | disc-missing picture | `&Terug` | shown when `%INST%\DATA\A2 Racer III Tour 1.exe` is absent |
| `Duitsland CD-Rom niet gevonden` (011) | idem for disc 2 | `&Terug` | |

Music (confirmed in the script and in `WiseScript.bin`, WISE0132.dll):

- Before the first dialog the script sets `INSTALL_WAV=installer.wav`. Then two nested conditions follow: `f12` with argument `188` (one of its branches tests for a sound card with `waveOutGetNumDevs`/`midiOutGetNumDevs`; which test 188 selects is inferred), and `f19` ("file exists") on `%INST%\%INSTALL_WAV%`.
- Inside them is action `0x17` (Play Multimedia File) with flag byte `01` and the file `%INST%\%INSTALL_WAV%` (script offset 3003). Its handler (case 23 of `fcn.10003a59`, around `0x10003e00`) calls `sndPlaySoundA(file, SND_ASYNC | SND_NODEFAULT | (flag & 1) << 3)`. Flag 1 is `SND_LOOP`, so the file loops. Flag bit 2 would play a video with `MCIWnd` instead.
- This is the script's only `0x17` action, so nothing stops the sound while the dialogs run. "Starten" runs the tour launcher without waiting (`0x07`, flags 0), and both Starten and "Installeren" then reach action `0x18`, which ends the script. On exit `WiseMain` calls `sndPlaySoundA(NULL, 0)` at `0x10001eba` if a sound was started (`0x10023f1c`). The music therefore stops when the launcher closes, whether by Einde, Starten or Installeren.
- `installer.wav` is the same on both discs: SHA-256 `46642c99…d241`, PCM 16-bit stereo 11025 Hz, 39.66 s.

Installed state is read from `HKLM\Software\Davilex\A2 Racer III Tour 1\<ver>\UK` (`ProgramFile`, `SetupPath`, `MainDir`) and `…\A2 Racer III Tour 2\<ver>\DE`. "Installeren" runs `%INST%\SETUP.EXE`; "Starten" runs `%MAINDIR%\A2 Racer III Tour N.exe`. The `UK`/`DE` language keys are the autorun labels the specification mentions; both Dutch discs still set `LANGUAGE=0` in `Data/language.ini`.

## 2. `setup.EXE` (Wise, different per disc)

Installs to `%PROGRAM_FILES%\Davilex\A2 Racer III\Tour 1` or `\Tour 2` (`TOURDIR = %MAINDIR%\Tour N`), copies the disc's `Data\` tree there (see `inventory/disc{1,2}_manifest.csv`, column `install_destination`), registers `Software\Davilex\%APP%`, installs the shared Davilex Service tool (`%PROGRAM_FILES%\Davilex\Shared\Service`, third party content: NetManage OCX/DLLs, `SERVICE.CPL`) and `UNINST32.EXE`. The two tours therefore never share an install folder: saves (`MenuData\Current.rcr`, `Save%.4d.rcr`, `Scores.dat`) and `game.ini` are per tour. That is the save/profile rule the port follows.

## 3. `Data\A2 Racer III Tour N.exe` (tour launcher, identical bytes on both discs)

`decompiled/game__tour-launcher/functions/00401250_FUN_00401250.c` (WinMain, confirmed):

1. Creates a hidden full-screen black window `MOTOR`.
2. Loop: `_spawnl(menu.exe, "-FirstTime")`, later `"-Default"`.
3. After the menu exits, reads `Menu.ini [General] ExitCode` (`FUN_004010c0`). 40 (`0x28`) = start a race: `_spawnl(spel.dat, <same argument>)`, then back to the menu. Any other value ends the launcher.

The menu program is `MenuData\menu.exe` but runs with `Data\` as its working directory (`Menu.ini PATH=.\`).

## 4. `MenuData\menu.exe` (Delphi 4; tours differ in code and one form)

42 forms in `decompiled/game__menu.exe__tourN/delphi/forms/` (identical except `TFRMGARAGE`, one label's position/size). Static data: `MenuData\Static.ini` (tracks, leagues = "Groep A/B/C", cars, prices, prizes), `TrackTxt.ini`, `MenuCaps.ini`, `MenuHelp.ini`, `Menu.ini`. Before a race the `TSaveGame` unit writes `Game.ini` (`FUN_0046d5f0` in the Tour 1 menu: sections `PLAYER`, `OPTIONS`, `INPUT`, `ETAPPE`, `LEAGUE`, `POSITION`, `CHECKPOINT_VALUE`) and `Raser.ini` (`PROGRAM RESOLUTION`, `SOUND` volumes), sets `Menu.ini ExitCode=40` and exits. After the race it reads back `FINISHED`, `TRACKTIME`, `POSITION`, `LAPCOUNT`, the `RACERS` results and `BEST TIMES`.

Menu track number → race etappe: the first field of `Static.ini [TRACKS] n` is the etappe written to `game.ini [ETAPPE] etappe` (confirmed for the content map in `content-map.md`; the write itself is in `FUN_0046d5f0`). `[ETAPPE] british=1` (Tour 1's shipped `game.ini`) selects left-hand traffic in the race (`FUN_0042f2d0` reads it, confirmed by string reference); Tour 2's file sets it to 0 (see `game.ini` on disc 2).

## 5. `Data\spel.dat` (race; PE, address map shared by both tours)

`WinMain 0x0043A6E0`: `init_main 0x0043A560` (reads `raser.ini`, `game.ini`, inits DirectDraw/Direct3D, the 2D skeleton, sound, objects, the frame timer at `0x004E5DE0`), `start_game 0x004326D0`, then per frame while `0x004DA45C` is set: `handle_game 0x00432380`, `handle_framecount_timing 0x00433000`, `my_handle_win_msg 0x0043A4A0` (exits on `WM_QUIT`), Ctrl+Q emergency exit, Ctrl+F10 (VK 0x79) screenshot `0x0043A840`, cop radio `0x00411AE0`; afterwards `exit_main 0x0043A680`, which writes the results into `game.ini`.

The two retail race executables differ in 190 bytes: the PE time stamp, `0x0040E400` (Tour 2 resolves a racer's start waypoint through `FUN_004496D0` from car field `+0x30`; Tour 1 passes chunk field `+0x24` directly) and `0x004159A0` (same operations, reordered). Everything else, including every function and data address, is identical. Tour-specific behaviour otherwise comes from each disc's data: `raser.ini [MAPS]`, `intel.ini` (traffic file per etappe: Tour 1 `TRF_FRW/CTY1/CNTY/CTY2.INI`, Tour 2 `TRF_00…10.INI`), `game.ini british`, `rcs.img` content, `language.ini`.

## 6. `Data\Instellingen.exe` (settings, MSVC; per tour)

Writes `raser.ini [PROGRAM] FOCUS` and `game.ini [OPTIONS]`/`[GFX OPTIONS]` keys `alpha_blending`, `waitvbl`, `3dsound`, `texturecopy`, `resizetexture` and the DirectX driver (`raser.ini [DIRECTX]`). The browser port has no separate settings program; these keys keep the values the original defaults give (see `../docs/intentional-differences.md`).

## Unresolved

- League line fields 2 and 3 of `Static.ini [LEAGUEn] i=track,a,b`: `b` matches the lap counts (1 on highway routes, 2 to 3 in towns); `a` falls from 8 (Groep A) to 1 to 7 and is not yet traced in the menu code.
- `raser.ini [MAPS]` on disc 2 lists etappes 6 and 7 as `leer` (empty); disc 2 has no `etappe6.*`/`etappe7.*` files and no menu track uses them.
