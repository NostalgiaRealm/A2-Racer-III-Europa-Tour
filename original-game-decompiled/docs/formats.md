# File formats

All integers little-endian. "C" = confirmed by the extractor round-trip (every entry extracted, sizes
add up to the `.img` length) and by the loader code named; "I" = inferred.

## Archives

| Archive | Index layout | Payload | Loader | Status |
|---|---|---|---|---|
| `Data/rcs.ind` + `rcs.img` | `u16 count`, then `count × { char name[20] (NUL-padded, base name only); u32 offset }` | uncompressed; entry size = next offset − offset (last: img size − offset) | gm_body.cpp `0x42E410` | C |
| `Data/RC.IND` + `RC.IMG` | `u16 count`, then `count × u32 offset` (no names, index addressed) | uncompressed | Menuanim.cpp `0x43A990..0x43AC24` | C |
| `Resource.ind/.img` | same as `rcs` (code path `0x42DCB0`) | – | gm_body.cpp | C (code), not shipped on either disc |

Extractor: `scripts/rc_extract.py` → `extracted/game-archives/tour{1,2}/{rcs,rc}/` with
`_manifest.csv` (name/index, offset, size, sha256). Tour 1 rcs: 2357 entries, Tour 2: 2811; RC: 186
each. Across tours 407 entries have the same name and bytes and 315 the same name with different bytes,
so the port must key assets by tour, never by name alone.

Names in `etappe%d.ini` use `img\objects\…` paths; the archive stores only the base name. The engine
strips the directory before lookup (C: the base-name match is the only way the shipped data resolves).

## Race data (per tour, in `Data/`)

| File | Content | Status |
|---|---|---|
| `game.ini` | race handoff written by the menu: `[ETAPPE] etappe`, league, cars, opponents, records `LAP_RECORD_E%d_L%d` / `RACE_RECORD_E%d_L%d` / `TIME_CHECK_*`, `british=1` (Tour 1) / `0` (Tour 2), HUD art names | C |
| `raser.ini` | `RESOLUTION` (0 = 320×200×8, 1 = 640×480×8, 3 = 640×480×16), `[MAPS]` per etappe, video/sound settings written by `Instellingen.exe` | C |
| `intel.ini` | etappe → traffic INI, AI behaviour tables (`AI BEHAVIOR`, `DISTANCE%d%d`) | C |
| `TRF_*.INI` | traffic density/types (Tour 1: `TRF_FRW`, `TRF_CTY1`, `TRF_CNTY`, `TRF_CTY2`; Tour 2: `TRF_00..10`) | C |
| `CAR_CFG.INI` | per car type wheels, lights, police config | C |
| `Phys0-2.dat`, `Cars0-2.dat` | binary physics / car tables, loaded by `car_twk.cpp` `0x41D390` and `plr_car.cpp` `0x433190` | C (loader), I (fields) |
| `car_snd.ini`, `sound.ini` | engine sound mapping and sample table | C |
| `anmtypes.ini`, `gen_anim.ini`, `e%02d_anim.ini`, `L%d_anim.ini` | animated object types per etappe / league | C |
| `etappe%d.ini` | track description: meshes, textures, palette, sky, start grid | C |
| `etappe%d.pth` | racing line / paths (`0x4420B0`) | C |
| `etappe%d.cmp/.dmp/.omp/.pmp/.rmp`, `ETAPPE4.HBP` (Tour 1) | binary map layers (chunk, draw, object, path, road maps) | I (names), U (loader per extension) |
| `language.ini` | `[SETTINGS] LANGUAGE`, `TEXT_COUNT=56`, sections `[NEDERLANDS]/[ENGELS]/[DUITS]`; both discs ship `LANGUAGE=0` (Dutch). Identical on both discs | C |
| `intro.avi` | intro video, played by the menu (`FormIntro`, `INTROAVI` key) | C |

## Menu data (`Data/MenuData/`)

| File | Content | Status |
|---|---|---|
| `menu.exe` / `Menu.exe` | Delphi 4 application, 42 DFM forms (see `decompiled/game__menu.exe__tour*/`) | C |
| `Menu.ini` | `[General] ExitCode` (40 = start race), last selections | C |
| `Static.ini` | tracks and leagues: menu index → etappe (see [content-map.md](content-map.md)) | C |
| `TrackTxt.ini`, `MenuCaps.ini`, `MenuHelp.ini` | menu texts. Disc 2 `TrackTxt.ini` still lists the English routes while `Static.ini` lists the German ones (Dortmund, Frankfurt…) | C |
| `*.avi` / `*.bmp` per car | car preview video and still | C |
| `*.wav` | menu sounds | C |
| `Current.rcr`, `Save%.4d.rcr`, `Scores.dat` | career save, numbered saves, high scores; written by TSaveGame `FUN_0046d5f0` | C (writer), I (layout, see below) |

Embedded bitmaps in menu.exe's forms (`*.Data` properties: TBitmap streams, a 4-byte length plus a BMP): 14 per tour have a `bfOffBits` and `bfSize` written for a 256-colour palette (1078, or 118 for one 1-bit mask) while the palette is shorter (`biClrUsed`, e.g. 46). The rows then follow the palette directly: header + palette + rows equals the stream's length exactly, and `bfOffBits` points past the end. Among them: `btnCheckDef.Down` (the tick), `btnRadioDef.Down` (the cross), the slider `BackImage`s, the garage upgrade buttons' `Disabled`, `btnBig.RegionBmp`. The menu draws them whole, so Delphi's bitmap reader takes the rows after the palette (I: from the exact lengths, not from tracing `TBitmap.ReadDIB`). `tools/prepare-assets.py` (`dib_offset_fixed`) reads them the same way.

The London Racer menu reconstruction (`research/external/london-racer-menu/src/SaveHandler.cpp`,
GPL-3.0) parses a later Davilex `.rcr` (signature, name, money, timestamp, selected car, owned cars,
settings, league flags, per-track unlocks/best positions). It is a layout hint only; the Europa Tour
layout must be taken from `FUN_0046d5f0` and its reader.

## Launcher / installer

| File | Content |
|---|---|
| `A2 Racer III.exe` (disc root) | Wise installer stub used as tour chooser; script and dialog bitmaps in `extracted/root-launcher__wise/` |
| `setup.EXE` (per disc) | Wise setup; installs to `%PROGRAM_FILES%\Davilex\A2 Racer III\Tour N` |
| `Data/A2 Racer III Tour N.exe` | tour launcher (identical bytes on both discs) |
| `Data/Instellingen.exe` | settings tool (per-tour build) |
