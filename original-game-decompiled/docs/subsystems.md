# spel.dat subsystems → code → data files

Applies to both tours: Tour 1 (`disc1/Data/spel.dat`, sha256 `4754e7d6…0f8d`) and Tour 2
(`disc2/Data/spel.dat`, sha256 `17e8da1b…883e`) share one address map. The only code differences are
`0x0040E400` (153 bytes, AI path: Tour 2 calls `FUN_004496D0` and reads car field `+0x30`) and
`0x004159A0` (42 bytes, reordered) — see [launch-sequence.md](launch-sequence.md#tour-differences).

Status legend: **C** = confirmed from code/strings/xrefs, **I** = inferred from naming or layout,
**U** = unresolved. Translation-unit (TU) names come from assert/source-path strings
(`C:\work\M25\game\prog\*.cpp`, see [spel-map.md](spel-map.md)); ranges are first..last function that
references the TU path, so neighbouring helpers without a string can fall outside the range.

| Subsystem | TUs (address range) | Data files (as referenced by the code) | Status |
|---|---|---|---|
| Boot / main loop | Main.cpp `0x43A560..0x43A6E0` (init_main, WinMain `0x43A6E0`, exit_main `0x43A680`, my_handle_win_msg `0x43A4A0`) | `raser.ini` (`0x43A560`) | C |
| Game state / race flow | Gm_main.cpp `0x432AD0..0x432E10`, gm_body.cpp `0x42DC10..0x42E600`, gm_init.cpp, start_game `0x4326D0`, handle_game `0x432380` | `game.ini` `[ETAPPE]`, `rcs.img/rcs.ind` (`0x42E410`), optional `Resource.img/.ind` (`0x42DCB0`, not on disc), `Pallow.pcx`/`Palhigh.pcx` palettes | C |
| Settings / records | Gm_ini.cpp `0x42F690..0x4304A0` | `game.ini` keys incl. `LAP_RECORD_E%d_L%d`, `RACE_RECORD_E%d_L%d`, `TIME_CHECK_*`; `raser.ini` (resolution, `[MAPS]`), british flag reader `0x42F2D0` | C |
| Frame timing | tmg_main.cpp `0x449040..0x449170`, handle_framecount_timing `0x433000`, gm_clock.cpp `0x42E9D0..0x42EDE0` | – (QPC/timeGetTime ring at `0x004E5DE0`) | C |
| Player car / physics | plr_car.cpp `0x433190..0x4355D0`, plr_main.cpp, car_twk.cpp `0x41D390..0x41E083`, car_whl.CPP `0x41E2E0..0x4204A0`, Car_main.cpp, car_data.cpp | `PHYS%d.DAT` (Phys0-2), `CARS%d.DAT` (Cars0-2), `CAR_CFG.INI`, `garage.ini` (menu-side car table) | C (files), I (field semantics) |
| Car audio | car_snd.cpp `0x41B850..0x41BE10` | `CAR_SND.INI` (read at `0x431730`) | C |
| Opponents (racers) | ai_racer.cpp `0x40FC50..0x410280`, ai_main.CPP, ai_fsm.cpp, ai_path.cpp `0x40DAB0..0x40E63F` (contains tour-diff `0x40E400`), ai_new.cpp, ai_carc.cpp, ai_cfun.cpp | `INTEL.INI` (`DISTANCE%d%d`, `AI BEHAVIOR`), `etappe%d.pth` (`0x4420B0`) | C |
| Traffic | ai_nwtrf.cpp `0x40AF10..0x40D510`, pth_trfc.cpp `0x443760..0x443E40`, ai_wmap.cpp | `INTEL.INI` → per-etappe traffic INI (Tour 1 `TRF_FRW/CTY1/CNTY/CTY2`, Tour 2 `TRF_00..10`) | C |
| Police | ai_cops.cpp `0x403360..0x4054D0`, Car_cops.cpp, ev_cops.cpp `0x423630..0x423A50`, pth_cop.cpp, pth_heli.cpp (helicopter path) | `CAR_CFG.INI`, `INTEL.INI` | C |
| Police radio | ai_radio.cpp `0x410BB0..0x411AE0` (per-tick `0x411AE0`, ecx=`0x4A4C18`) | `%s%d.wav`, `CE%dL%d.wav` (stream from `rcs.img`) | C (files), I (selection logic) |
| Events (speed cameras, fines, fuel, game over) | ev_main.cpp, ev_flits.cpp (speed camera, "GEFLITST"), ev_tank.cpp (fuel), ev_g_ovr.cpp `0x424570..0x4249D0` | `language.ini` text ids 0–15, 40–43 | C |
| Track / road | Rd_main.cpp `0x44C210..0x44CEA0`, Rd_chunk.cpp, rd_drmap.cpp, rd_rail.cpp, tr_tchk.cpp (checkpoints), Tr_finis.cpp (finish) | `etappe%d.ini` + `.cmp/.dmp/.omp/.pmp/.rmp` (`ETAPPE4.HBP` Tour 1 only), `e%02d_anim.ini`, `L%d_anim.ini`, `gen_anim.ini` | C (ini/pth), U (which function opens each map extension; to be confirmed by the runtime open trace) |
| Objects / animation | obj_main.CPP `0x445220..0x4482C0`, obj_mstx.cpp, obj_phys.CPP, Bbox.cpp, anm_main.cpp, anm_type.cpp, Animsys.cpp, tob_main.cpp | `anmtypes.ini`, `*_anim.ini` | C |
| Particles | Par_Main.cpp `0x43CC10..0x43DF9C`, Par_Birds/Leafs/Mail/Paper/Trash/spark, prt_main.cpp | `S_SFX.PCX` sprite sheet | C |
| HUD / 2D | gfx_main.cpp, gfx_pbar.cpp (progress bar), gfx_radr.cpp (radar `0x429FD0..0x42A9F0`), gfx_flag.cpp, gfx_asci.cpp, Gfx_dasb.cpp (dashboard), text.cpp `0x459B80..0x45B470`, Font.cpp | `loradar.pcx`/`hiradar.pcx`, `lo_*.fnt`/`hi*.fnt`/`slider1[35].fnt`, `%s.pcx` (HUD art from `game.ini`), `back1..7.pcx`, `init.pcx` (loading screen), `PICTURE.PCX` | C |
| Effects | gfx_skid.cpp (skid marks), gfx_shdw.cpp (shadows), gfx_sky.cpp, gfx_sprk.cpp (sparks), gfx_wolk.cpp (clouds/smoke) | `S_SFX.PCX` | C |
| Camera | cam_main.cpp `0x44DF30..0x44E1E0` | – | C |
| Localisation | lan_main.cpp `0x43AD10..0x43AD40` | `LANGUAGE.INI` (`[SETTINGS] LANGUAGE`, 56 texts; both discs ship `LANGUAGE=0` = `[NEDERLANDS]`) | C |
| In-race menu anims | Menuanim.cpp `0x43A990..0x43ACBE` | `rc.img` / `rc.ind` | C |
| Screenshot | `0x43A840` (Ctrl+F10, VK 0x79) | writes `lvl%2.2d_%2.2d.bmp` | C |
| Sound engine | snd_main.cpp `0x436090..0x4367B0`, csndeng.cpp, csndsrc.cpp, csslist.cpp, cstlist.cpp, Sound.cpp `0x4674F0..0x468AE0`, Mixer.cpp | `SOUND.INI`; DirectSound + DirectSound3D | C |
| 3D (Davilex dx3d lib) | Object3d.cpp, Mesh.cpp `0x45BC10..0x45E350`, D3dev.cpp, D3dlib.cpp, D3dutils.cpp, D3devdsc.cpp, D3dinfo.cpp, Material.cpp, Tga.cpp, Viewport.cpp, Light.cpp, Math3d.cpp, Txformat.cpp | meshes/textures from `rcs.img` (`img\objects\…` paths in etappe.ini, base names in `rcs.ind`) | C |
| 2D / DirectDraw lib | Initlib.cpp, surface.cpp, Pal.cpp, Rcpcx.cpp (PCX from rcs), Clipblit.cpp, Sprite.cpp, Bmp.cpp, Hwinfo.cpp | `*.pcx` from `rcs.img` | C |
| Input | input.CPP `0x445170`, Mouse.cpp, key_down `0x4656F0` | DirectInput keyboard/mouse, winmm joystick | C (imports), I (key_down) |
| Files / ini | Inifile.cpp `0x4652F0..0x4656A0`, Fileio.cpp, Filepath.cpp, Pformat.cpp, ascii.cpp, Str.cpp, Msg.cpp, Forms.cpp | – | C |

## Content per tour

Tracks, leagues and cars per tour (menu index → etappe → files) are in
[content-map.md](content-map.md) and `inventory/content/tour{1,2}_{tracks,cars}.csv`. Content
inventory lists what exists on disc; it says nothing about runtime coverage (see the port's check
reports for that).

## Unresolved

- Exact loader function for each etappe map extension (`.cmp/.dmp/.omp/.pmp/.rmp/.HBP`): the
  extension strings are shorter than Ghidra's 4-char string threshold. The port's virtual file
  system logs every open with the caller return address; that trace is the planned evidence.
- Field layouts of `Phys*.dat` / `Cars*.dat` beyond the counts the loaders read.
- Police-radio sample selection rules (`CE%dL%d.wav` indices).
