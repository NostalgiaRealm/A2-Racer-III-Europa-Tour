# A2 Racer III Europa Tour: menu.exe tournament (career) mode spec

This spec covers tournament mode end to end in the Delphi 4 menu program, for the JavaScript reimplementation. It runs from the TfrmRaceMenu "Toernooi" button through the league screens, garage, showroom and race hand-off, the post-race import, the result screens and all end-of-league and end-of-tournament screens.

**Status marks**

- **[C] Confirmed:** read from code (Ghidra C cross-checked against `disassembly.asm` or raw objdump where Ghidra truncated) or from shipped data.
- **[I] Inferred:** follows from VCL behaviour or indirect evidence; not traced instruction by instruction.
- **[U] Unresolved.**

**Conventions**

- Addresses are Tour 1 (`original/disc1/Data/MenuData/menu.exe`); Tour 2 equivalents are in §12.
- `S<n>` = `menu.ini [MENUSTRINGS] n` (`S<n>` sits at `0x476a04 + (n-1)*4`). `OrdW[n]` = `[ORDINALWORDS] n`, `OrdN[n]` = `[ORDINALNUMBERS] n`.
- `L` = current league/group 0..2 (Groep A/B/C). `t` = track slot inside the league (0-based). "rank" = 0-based league rank of the player (0 = first).
- GotoScreen / GoBack / Singleton / MenuDialog / PlaySfx / FormatMoney are the primitives documented in `flow.md` §3, §4, §11 and §14. The save-file layout and game.ini hand-off are in `data-model.md` §5–§6. This document repeats everything tournament mode needs from them.

---

## 1. Framework facts the port must respect

- **Screens are singletons** (`flow.md` §3.2). OnCreate runs once per menu process, and per-visit logic lives in OnShow. [C]
- **Game logic in FormCreate.** TfrmBonusCar, TfrmFinishedLeague1 and TfrmFinishedTournament do their logic (unlock, money, car grants) in **FormCreate**. In the original this runs once per process. The menu process is restarted after every race, and each of these screens can be reached at most once per process (only from the post-race import). **In the port, run this logic once per menu run: Help and back shows the screen again (P-22).** [C for code, I for the "once per process" reasoning]
- **The menu exits for each race.** Race start ends the menu process (`Application.Terminate`, `PostQuitMessage`). On TData destroy (0x44dff8) it writes, in order [C]:
  1. MENU.INI
  2. game.ini (TGameIni save is a no-op)
  3. raser.ini
  4. if a SaveGame exists: the race hand-off 0x46d5f0 (only when EXITCODE = 40), then `Current.rcr`
  5. `Scores.dat`

  **Current.rcr is only written at process exit.** No tournament screen saves explicitly. [C]
- **Startup after the race.** The launcher runs `spel.dat` and relaunches menu.exe. `TfrmMain.FormActivate` (0x469284) loads `Current.rcr`. With `MENU.INI [GENERAL] PREVIOUS = 2` it runs the tournament import **ReturnTournament 0x469f14** (§6). [C]
- **Music ducking.** Several screens call `SetMusicVolume(min(settings.musicVol(+0xc), 20), settings.musicOn(+0x15))` on entry and restore `SetMusicVolume(settings.musicVol, musicOn)` on leave. Function 0x44e6b8. Noted per screen. [C]
- **PlaySfx(wave, -1)** (0x44e454) plays a TData wave at the effects volume and stops other effects first (`flow.md` §4.2). [C]

---

## 2. State used by tournament mode

### 2.1 Save game (TSaveGame, `MenuData\Current.rcr`)

Offsets are from the SaveGame object.

- `+0x2c` **money**
  - Read via 0x46d2a0.
  - Set via **SetMoney 0x46d520**. When the value changes, SetMoney also sets `QRTT.unlocked[L][c] := 1` for every L in 0..2 and car c in 0..5 with `Static.league(L).car(c).price <= money` (this is Quick Race / Time Trial availability, not showroom). [C]
- `+0x3c` **garage** (TGarage)
  - `+4` = list of TGarageCar
  - `+8` = current car index
  - 0x46b628 = current car; 0x46b608(i) = car i; 0x46b674(i) = set current [C]
- `+0x40` **settings**:
  - `+0xc` music volume
  - `+0x15` music on
  - `+0x14` sfx on
  - `+0x16` police
  - `+0x18` show StartInfo
  - `+4` resolution
  - `+8` sfx volume
  - `+0x10` police volume
- `+0x44` **controls**: `+0x20` device.
- `+0x48` **TTournamentState** [C]
  - `+4` current league L (byte; setter 0x46cd04)
  - `+5..+7` `leagueUnlocked[0..2]` (get 0x46cc58, set 0x46cd18). New game: `[0] = 1`.
  - `+8..+0x10` `standings[0..2]` (TLeagueStandings, 0x46cc60)
  - `+0x18` checkpoint money of the last race; `+0x1c` radar count of the last race
- `+0x54` **TQRTTResults**: `+4` `unlocked[L*10+c]` (set 0x46bf9c). 0x46c054 = QR track unlocked flag. [C]

**TLeagueStandings** [C]

| Offset | Meaning |
|---|---|
| `+4` | state: 0 = not started, 1 = in progress, 2 = finished/abandoned |
| `+8` | track slot t (setter 0x46ca40; raises "Trackindex out of bounds : " if outside the league) |
| `+0xc..+0x15` | `carFlags[0..9]` (get 0x46c614, set 0x46ca24). Showroom availability. New game sets 0..5 = 1. Flag 6 = league bonus car earned; flag 7 = tournament car earned. |
| `+0x18` | list of TTrackStandings, one per raced slot, in slot order (0x46c650). "Results list" below. |
| `+0x1c` | league points list (TRacerLeaguePoints), rebuilt by 0x46c820 |

- **rank()** = 0x46c8d8: index of the player in the points list sorted by points descending (comparator 0x46c810). Raises "LeaguePointsList not filled" if empty. The sort is Delphi TList.Sort (QuickSort, **unstable**), so the order of ties is implementation-defined. [C] (exact tie order: [U])
- **Points** of a racer up to slot k (0x46c6bc) = Σ over slots 0..k of `LEAGUEPOINTS[racer.position]`.
  - `position` is the 0-based finishing position from game.ini.
  - `LEAGUEPOINTS` = 10, 6, 4, 3, 2, 1; positions ≥ 6 score 0 (0x470e54).
  - AI racers are matched by car index with isPlayer = 0; the player by isPlayer. [C]

**TTrackStandings** [C]
- `+4` = list of TRacerResults sorted by **time ascending** (comparator 0x4691f8)
- `+8` = list of the player's lap times (ms)

**TRacerResults** [C]

| Offset | Field |
|---|---|
| `+4` | isPlayer |
| `+8` | position (game.ini, 0-based) |
| `+0xc` | time (ms) |
| `+0x10` | league |
| `+0x11` | car/racer index |
| `+0x12` | name (string[32]) |

**TGarageCar** [C]
- `+4` damage (setter 0x46b514)
- `+8..+0xc` `tuneBought[0..4]` (get 0x46b478, set 0x46b528)
- `+0xd` league; `+0xe` car index (0x46b4e8 sets both as a word: low = league, high = car)
- `+0x46b45c` → `Static.league(+0xd).car(+0xe)`

**Tune-up order** everywhere: 0 MOTOR, 1 TIRES (BANDEN), 2 TURBO, 3 BRAKES (ABS), 4 GEARS (VERSNELLINGSBAK). [C]

### 2.2 New game (TSaveGame.Create 0x46cf20), tournament-relevant part [C]

- Garage = one car (league 0, car 0); money = 0.
- `leagueUnlocked[0] = 1`.
- Every league: `state = 0`, `carFlags[0..5] = 1`, `QRTT.unlocked[L][0] = [L][1] = 1`.
- QR tracks `0..trackCount-3` unlocked.

### 2.3 Static data (`MenuData\Static.ini` + `Car_cfg.ini`, loader 0x471028)

**Global keys** [C]

| Key | Value | Use |
|---|---|---|
| `[INITIAL] STARTPOS` | 6 | Prize grid rows = STARTPOS+1 = 7 entries; lblPosition shows `OrdN[STARTPOS+1]` = "7e" before the first race |
| `[CARDEVALUATION] PERCENTAGE` | 70 | Garage resale value |
| `[DAMAGECOST] 0/1/2` | 35 / 105 / 315 | Per league; garage value penalty |
| `[LEAGUEQUALIFY] 0/1/2` | 0 / 0 / 0 | Max rank that wins the league (0 = must be first) |
| `[LEAGUEPOINTS]` | 10, 6, 4, 3, 2, 1 | Points per 0-based finishing position |

- `[TOURNAMENT] WINMONEY=500000` is **not read by menu.exe**. The string "WINMONEY" does not occur in the binary. The tournament win pays a hard-coded 1,000,000 (§10). [C]
- `[EARNBONUSCAR]` is empty and not referenced. [C]

**Per `[LEAGUE<L>]`** [C]
- `CHECKPOINTVALUE`, `RADARBONUS`
- `PRIZE` (7 values, index = 0-based position by time)
- `i=track,field2,laps` with `COUNT`. field2 is stored at league+8 and **no use was found in menu.exe** [U].
- `CAR0..CAR9`: `Name,Price,AviFile,IconFile,ImageFile,Repair,Speed,Accel,Brakes,Handling,LockText`
- `CARn_MOTOR|TIRES|TURBO|BRAKES|GEARS`: `Name,Price,Speed,Accel,Brakes,Handling`

**AI driver names** come from `Car_cfg.ini [league<L>] i=…,…,NAME,…`, field 2 (JERONIMO, YOUR MOTHER, BIBI, JELDADEL, TINOBEANS, RATTER for i = 0..5). [C]

**Car roles per league** (same in both tours) [C]

| Index | Role | Notes |
|---|---|---|
| 0–5 | Purchasable pairs | 0/1, 2/3, 4/5 = same model in two colours |
| 6 | League bonus car | ImageFile `cul1bcar` / `cul2bcar` / `cul3bcar` |
| 7 | Tournament car | "Deelorian" (T1) / "LotLorian" (T2); ImageFile `wontour` |
| 8–9 | QR/TT bonus cars | Not reachable from tournament screens |

- `league(L+1).CAR0.ImageFile` is the end-of-league picture: `fplace_nleague` for league 1 and `fplace_wl3car` for league 2.

**Track/lap tables**

Tour 1:

| League | Slots (track index, laps) | Count |
|---|---|---|
| 0 | (0,1) (1,2) (2,2) (3,2) (4,2) (5,2) | 6 |
| 1 | (3,2) (4,2) (1,2) (0,1) (7,2) (5,2) (2,2) | 7 |
| 2 | (0,1) (1,3) (2,3) (3,3) (4,3) (5,3) (7,3) (6,1) | 8 |

Tour 2:

| League | Slots (track index, laps) | Count |
|---|---|---|
| 0 | (0,2) (1,1) (2,2) (3,2) (4,1) (5,2) (6,2) | 7 |
| 1 | (0,2) (1,1) (2,2) (3,2) (4,1) (5,2) (6,2) (7,1) | 8 |
| 2 | (0,3) (1,1) (2,3) (3,3) (4,1) (5,3) (6,3) (7,1) (8,3) | 9 |

**Money values** (both tours) [C]

| League | CHECKPOINTVALUE | RADARBONUS | PRIZE |
|---|---|---|---|
| 0 | 1000 | 400 | 6000, 4980, 4200, 3600, 2880, 2280, 1200 |
| 1 | 2000 | 1200 | ×3 |
| 2 | 3000 | 3600 | ×9 |

Tune-up prices also scale ×1/×3/×9; league 0 = Motor 4320, Tires 1680, Turbo 6240, Brakes 1200, Gears 3720.

---

## 3. Race hand-off (tournament branch of 0x46d5f0)

This runs at process exit only when `MenuIni.EXITCODE = 40`. It writes `Game.ini` next to the exe (TIniFile). [C]

**Always written:**
- `PLAYER MONEY`
- `OPTIONS POLICE`
- `INPUT DEVICE` (4 → 3), `LEFT`, `RIGHT`, `UP`, `DOWN`, `EXTRA1–3`, `SENSITIVITY`

**Tournament branch (GameMode = 2)**, with `L = TS.current`, `t = standings[L].t`, `car = current GarageCar`:

| Section | Key | Value |
|---|---|---|
| OPTIONS | INVULNERABLE | 0 |
| PLAYER | CAR | car.+0xe (car index only; the league is implied by LEAGUE) |
| PLAYER | DAMAGE | car.damage |
| OPTIONS | TRAFFIC | 1 |
| PLAYER | MOTOR / BANDEN / TURBO / ABS / VERSNELLINGSBAK | tuneBought[0] / [1] / [2] / [3] / [4] (bool) |
| OPTIONS | NRLAPS | league(L).laps[t] |
| ETAPPE | ETAPPE | Static.track(league(L).trackIdx[t]).id (Static.ini `[TRACKS]` field 0) |
| LEAGUE | LEAGUE | L |
| PLAYER | CHECKPOINT_VALUE | league(L).CHECKPOINTVALUE |
| PLAYER | POSITION | start grid: 6 if the league points list is empty, else rank() (0 = pole) |
| OPTIONS | OPPONENTS | 1 |
| OPTIONS | POLICE | 1 (overrides the "always" value) |

- MENU.INI gets `GENERAL PREVIOUS = 2` and `EXITCODE = 40` (set by LeagueMenu.btnContinue, §5.4). [C]
- `Raser.ini [PROGRAM] RESOLUTION` and `[SOUND] MUSICVOLUME/SFXVOLUME/POLICEVOLUME` are written in the same function; see `data-model.md` §5. [C]

---

## 4. Navigation graph (tournament)

```
RaceMenu.btnTournament ─► TournamentMenu
TournamentMenu.League n ─► (state 0 | 2) WelcomeLeague ─► LeagueMenu
                        └► (state 1)     LeagueMenu
LeagueMenu: Garage / ShowRoom (GoBack returns) · Results ─► LeagueResults1Side ─► LeagueResults2Side ─► LeagueMenu
            TrackInfo · Options · Exit ─► RaceMenu · Restart (dialog)
            Start ─► [StartInfo] ─► process exit ─► spel.dat ─► menu.exe ─► ReturnTournament (§6)
ReturnTournament:
   not FINISHED                ─► LeagueMenu
   league won, L = 2           ─► FinishedTournament ─┐
   league won, L < 2           ─► FinishedLeague1 ────┤ (HoF record ? HallOfFameFlow : LeagueResults1Flow)
   new lap/total record        ─► HallOfFameFlow ─────┤
   otherwise                   ─► LeagueResults1Flow ◄┘
LeagueResults1Flow ─► LeagueResults2Flow ─► (§8.4 decision) LeagueMenu | BonusCar | TryAgain | WelcomeLeague | TournamentMenu
BonusCar ─► WelcomeLeague | TournamentMenu | TryAgain
TryAgain ─► LeagueMenu (restart league) | RaceMenu
```

- HallOfFameFlow.Continue in GameMode 2 → LeagueResults1Flow. See `flow.md` / the hall-of-fame spec. [C]

---

## 5. TfrmTournamentMenu (class 0x46757c) / TfrmWelcomeLeague (0x467000) / TfrmLeagueMenu (0x466310)

### 5.1 Entry: TfrmRaceMenu.btnTournamentClick 0x467f38 [C]

`GameMode(0x476888) := 2`, then GotoScreen(TfrmTournamentMenu).

### 5.2 TfrmTournamentMenu

**Layout** [C]
- btnLeague1/2/3 at 343, 143 / 193 / 243 (100x50)
- btnOptions at 10,360; btnExit at 10,415 (Cancel = True)
- Captions from MenuCaps: "Groep A/B/C", "Opties", "Einde"; lblTitle "Toernooi"

**Handlers**

| Handler | Behaviour |
|---|---|
| FormShow 0x467a70 | btnLeague1.SetFocus [C] |
| btnLeague1Click 0x4678d8 | EnterLeague(0) [C] |
| btnLeague2Click 0x4678e0 | If `TS.leagueUnlocked[1] = 1` → EnterLeague(1). Else MenuDialog(Format(S27, [S66, S65, S66]), Ok, wordwrap) = "Groep B is nog niet beschikbaar. Eindig als 1e in Groep A om tot Groep B toegelaten te worden." [C] |
| btnLeague3Click 0x4679a8 | Same with leagueUnlocked[2] and [S67, S66, S67]. [C] |
| btnOptionsClick 0x467788 | GotoScreen(TfrmOptionsMenuSide 0x4587b8) [C] |
| btnExitClick 0x467a8c | GotoScreen(TfrmRaceMenu) [C] |

**EnterLeague(L) = 0x467798.** Let `s = standings[L]`. [C]

| s.state | Action |
|---|---|
| 0 | `TS.current := L`; `s.t := 0`; `s.state := 1`; GotoScreen(WelcomeLeague) |
| 1 | `TS.current := L`; GotoScreen(LeagueMenu). Resume. |
| 2 | Clear s.results (+0x18); `TS.current := L`; `s.t := 0`; `s.state := 1`; GotoScreen(WelcomeLeague). The league restarts from scratch; the points list is rebuilt on the next import. |

- Money, garage and damage are never reset by any tournament path. [C]

### 5.3 TfrmWelcomeLeague

**Layout** [C]
- lblWelcome at 215,27 (FontSize 20)
- lblText at 168,120, 361x305 (FontSize 14)
- btnContinue at 10,415 "Verder" (Cancel = True)

**FormShow 0x467198** [C]
1. Music ducked to ≤ 20.
2. `idx = L` if `standings[L].results` is empty, else `L + 1`.
   - Coming from a won league, `TS.current` is still the old league. LeagueMenu advances it afterwards (§5.4).
3. PlaySfx(wavWelcome<idx+1>), i.e. `MenuData\welcome1/2/3.wav` (TData +0xf4/+0xf8/+0xfc).
4. `lblText := s1 + #10#13 + s2 + #10#13 + s3 + #10#13 + s4`. The separator really is LF then CR.

   | idx | Strings |
   |---|---|
   | 0 | S48..S51 |
   | 1 | S52..S55 |
   | 2 | S56..S59 (S59 empty) |

5. `lblWelcome := Format(S7, [Chr(65+idx)])` → "Groep A/B/C".
6. btnContinue.SetFocus.

**btnContinueClick 0x467460** [C]
- Restore music volume.
- Stop wavWelcome<idx+1> (0x44e60c).
- GotoScreen(LeagueMenu).

### 5.4 TfrmLeagueMenu

**Fields** [C]
- `+0x340` = displayed league.
- `+0x341` = **advanceLeague** flag. ReturnTournament sets it to 1 just before FinishedLeague1, and to 0 otherwise.

**Layout** (DFM)
- Buttons, all 100x50, x = 10: btnRestart y 85, btnShowRoom 140, btnGarage 195, btnResults 250, btnOptions 305, btnContinue ("Start") 360, btnExit 415 (Cancel).
- btnTrackInfo at 376,424 (80x30).
- aviCurrentCar at 329,111 (184x98).
- stiDamage at 528,132 (Max 100).
- lblPound / lblMoney at 528,193.
- imgCurrentTrack at 341,289 (163x77).
- lblPosition at 224,311 (font colour HighlightColor).
- grdPrizes at 519,291: 2 cols × 7 rows, RowHeight 18, ColWidths 20/80 from MenuCaps.
- lblLeagueDes at 219,76.

**FormShow 0x4666c4** [C]
1. Advance or catch up:
   - If `advanceLeague = 0`: if `s.t < count-1`, then `s.t := number of raced slots` (= results count). This advances to the next slot after a finished race.
   - Else: `TS.current := TS.current + 1` (0→1, 1→2); new league `s.t := 0`; `advanceLeague := 0`.
2. `+0x340 := TS.current`; `standings[L].state := 1`.
3. `lblTitle := S(65+L)` (Groep A/B/C); `lblLeagueDes := S(35+L)`.
4. Money: SplitMoney(money) (0x44ec7c, §11) → lblPound caption, lblMoney caption and alignment.
5. Start position: `lblPosition := OrdN[STARTPOS+1]` ("7e") if the points list is empty, else `OrdN[rank()+1]`.
6. QR track unlock, by locale byte (0x474aec):

   | Locale | Condition → unlock |
   |---|---|
   | 0, 2 (T1) | `L = 1 and t = 4` → QR track 7; `L = 2 and t = 7` → QR track 6 |
   | 1, 3 (T2) | `L = 1 and t = 7` → QR track 7; `L = 2 and t = 8` → QR track 8 |

   The unlock is 0x46c054(qrtt, track, 1). It fires whenever the menu is shown at that slot. [C, verified in raw asm 0x46696c–0x466b1a]
7. `btnResults.Enabled := results non-empty`.
8. `imgCurrentTrack := Static.track(league.trackIdx[t])` small bitmap (`TIst…`, +0x70).
9. Current car:
   - If the garage is empty: aviCurrentCar inactive.
   - Else: `aviCurrentCar.FileName := dataPath + car.avi + ".avi"`, Active; `stiDamage.Position := car.damage`.
10. btnContinue.SetFocus.

**Handlers** [C]

| Handler | Behaviour |
|---|---|
| btnRestartClick 0x466cdc | `if MenuDialog(S3, YesNo, wordwrap) = mrYes(6)`: clear results; `s.t := 0`; refresh imgCurrentTrack; `lblPosition := OrdN[7]`; btnResults disabled; btnContinue focus. Points are lost; money and damage are kept (as the S3 and hint texts say). |
| btnContinueClick 0x466dc0 | Garage empty → MenuDialog(S2, Ok). Else if `currentCar.league(+0xd) = L`: `MenuIni.Previous := 2`, `MenuIni.ExitCode := 40`; then if `settings+0x18 = 0` → Application.Terminate, else GotoScreen(TfrmStartInfo 0x45a1cc). Else → MenuDialog(S30, Ok). |
| btnTrackInfoClick 0x466c6c | TrackInfo.SetTrack(league.trackIdx[t]) (0x45d3e0), GotoScreen(TfrmTrackInfo 0x45d254) |
| btnGarageClick 0x466e84 | GotoScreen(TfrmGarage 0x464b28) |
| btnShowRoomClick 0x466eb4 | GotoScreen(TfrmShowRoom 0x4640bc) |
| btnResultsClick 0x466ea4 | GotoScreen(TfrmLeagueResults1Side 0x463e5c) |
| btnOptionsClick 0x466c5c | GotoScreen(TfrmOptionsMenuSide) |
| btnExitClick 0x466e94 | GotoScreen(TfrmRaceMenu). State stays 1, so the league resumes later. |

- **TfrmStartInfo**: Continue = Application.Terminate (race); Back = GoBack with EXITCODE still 40 (`flow.md` §8.2). [C]

**grdPrizesDrawCell 0x466ec4** [C]
- col 0: `IntToStr(row+1)`, left-aligned.
- col 1: `FormatMoney(league.prize[row])`, alignment value 2 (TAlignment ordinal 2 = taCenter [I]).

---

## 6. Post-race import: ReturnTournament 0x469f14 [C]

1. Load `Current.rcr`. Assert the garage is non-empty.
2. `L := TS.current`; `t := standings[L].t`; `GameMode := 2`.
3. If game.ini `PLAYER FINISHED = 0` → GotoScreen(LeagueMenu). **Nothing is applied**: no money, no damage, slot not advanced.
4. Build TTrackStandings:
   - **AI rows**: for each game.ini `[RACERS] i = car,pos,time`, `racerIdx = 5 - car` (must be 0..5, else error "racer index out of bounds: %d"). `name = league(L).car(racerIdx).driver`, `league = L`, `car = racerIdx`, `position = pos`, `time = time`.
   - **Player row**: `name`, `time = TRACKTIME`, `position = POSITION`, `isPlayer = 1`, `car = garageCar.+0xe`.
   - Sort all rows by time ascending.
5. Assert `LAPCOUNT = league.laps[t]` (fatal otherwise). Store `LAP_i_TIME`, i = 1..LAPCOUNT. Append the standings to results. Rebuild the points list (0x46c820, up to slot t).
6. `won := rank() <= league.LeagueQualify (0) and t = count-1`. If won: `standings[L].state := 2`.
7. Money:
   - `TS+0x18 := CHECKPOINT_MONEY`; `TS+0x1c := RADARBONUS` (count)
   - `radarMoney := league.RADARBONUS × count`
   - `prize := league.prize[index of the player in the time-sorted list]` (by time, not by game.ini POSITION)
   - LeagueResults2Flow fields: `+0x360 := oldMoney`, `+0x364 := prize`, `+0x368 := radarMoney`
   - `SetMoney(old + prize + radarMoney + CHECKPOINT_MONEY)`
   - `garageCar.damage := game.ini PLAYER DAMAGE`
8. High scores (Scores.dat, per league and slot), **skipped if garageCar.+0xe = 7** (tournament car):
   - add each lap time and the total time
   - sort ascending, keep 3
   - new entries get the "new" flag (+0x2c)
9. `LeagueMenu.advanceLeague := 0`, then:

   | Condition | Next screen |
   |---|---|
   | won and L = 2 | GotoScreen(FinishedTournament 0x468424) |
   | won and L < 2 | `advanceLeague := 1`; GotoScreen(FinishedLeague1 0x467fec) |
   | a new lap or total record | GotoScreen(HallOfFameFlow 0x46049c) |
   | otherwise | GotoScreen(LeagueResults1Flow 0x460268) |

- The record test (also used in §10) is `TTrackHighScore(league, slot)`: 0x44d224 (any lap entry flagged new) or 0x44d264 (any total entry flagged new). [C]

---

## 7. TfrmLeagueResults1Base / Flow (0x460268) / Side (0x463e5c)

**Layout** [C]
- imgCurrentTrack at 342,124
- btnPrevTrack at 225,224; btnNextTrack at 555,224
- grdPositions at 225,285: 4 cols × 7 rows, RowHeight 24, ColWidths 20/70/93/34
- grdPoints at 472,285: 3 cols × 7 rows, ColWidths 33/57/43
- btnHallOfFame at 10,85
- Flow: btnContinue "Verder". Side: btnBack "Terug" and btnContinue.

**FormShow 0x4636d8**
- Shows the **last raced slot**: `ShowSlot(resultsCount-1)`. [C]

**ShowSlot(k) 0x4635c4** [C]
1. `+0x310 := max(k, 0)`.
2. Rebuild the points table (0x4634bc): for each racer of slot k, points = sum of slots 0..k. Sort by points descending (comparator 0x463488).
3. `imgCurrentTrack := Static.track(league.trackIdx[k])` small bitmap.
4. `winnerTime(+0x314) := time of row 0` if k < resultsCount, else 0.
5. Repaint both grids.

**Prev/Next track** (0x463688 / 0x4636b0): wrap between 0 and resultsCount-1. [C]

**grdPositionsDrawCell 0x463778**, row r = time-sorted entry r of slot k [C]
- Font: `Font` for AI rows, `FontHighlight` for the player row.
- col 0: `IntToStr(r+1)`.
- col 1: the car **icon** (`Static.league(L).car(row.car).icon`, +0x98), drawn at the cell's top-left.
- col 2:
  - row 0: `Format("%d:%.2d:%.2d", [ms div 60000, (ms div 1000) mod 60, (ms div 10) mod 100])`.
  - other rows: `"+ " + same format of (time − winnerTime)`.
- col 3: empty.

**grdPointsDrawCell 0x4639d0** [C]
- col 0: rank+1.
- col 1: car icon of `Static.league(L).car(entry.car)`.
- col 2: points, alignment value 2.
- The player row uses FontHighlight. [I] (same pattern as grdPositions)

**Buttons** [C]
- btnHallOfFameClick 0x463678 → GotoScreen(HallOfFame 0x45d628).
- btnHelp → Help topic "TfrmLeagueResults1Base".
- **Flow.btnContinue 0x4603ec** → LeagueResults2Flow (0x45fc88).
- **Side.btnContinue 0x46400c** → LeagueResults2Side. **Side.btnBack 0x464000** → GoBack.

---

## 8. TfrmLeagueResults2Base / Flow (0x45fc88) / Side

**Layout** (Base DFM, Flow overrides) [C]
- grdPlayerTimes (Flow) at 222,261: 2 cols, ColWidths 100/90, RowHeight 24.
- grdBonus at 429,261: 2 cols × **5 rows**, ColWidths 90/105, FontSize 9.
- btnBack at 10,360 (Cancel); btnHallOfFame at 10,305; btnContinue at 10,415.
- btnPrevTrack / btnNextTrack at x 270 / 510.

### 8.1 FormShow 0x45f8c4 [C]

1. `+0x320 := L`; fetch the high-score object.
2. `+0x31c := standings[L]`.
3. `+0x310 := resultsCount-1`; `+0x318 := MenuIni FORMAT TIME`.
4. `ShowSlot(+0x310)` (0x45f814):
   - set the slot
   - imgCurrentTrack bitmap
   - 0x45f708: `winnerTime(+0x308)` = time of row 0; `playerTotal(+0x30c)` = time of the isPlayer row
   - `grdPlayerTimes.RowCount := league.laps[k] + 1`
   - repaint

### 8.2 grdPlayerTimesDrawCell 0x45f97c [C]

- col 0, left-aligned:
  - last row: S68 "Totaaltijd"
  - other rows: `S69 + " " + IntToStr(row+1)` → "Ronde 1"…
- col 1, alignment value 2:
  - last row: `Format(TIME, playerTotal)`
  - other rows: `Format(TIME, lapTime[row])` (0x46c398 on slot k)
- Time split: `[ms div 60000, (ms div 1000) mod 60, (ms div 10) mod 100]`.

**Prev/Next** (0x45f868 / 0x45f890): wrap over 0..resultsCount-1. **btnBack** 0x45f8b8 = GoBack. [C]

### 8.3 Flow.FormShow 0x45ff8c and grdBonusDrawCell 0x46010c [C]

| Row | col 0 | col 1 (FormatMoney, alignment value 2) |
|---|---|---|
| 0 | S70 "Geld" | old money (+0x360) |
| 1 | S71 "Checkpoint" | TS+0x18 (CHECKPOINT_MONEY) |
| 2 | S72 "Radar" | radarMoney (+0x368) |
| 3 | S73 "Prijsgeld" | prize (+0x364) |
| 4 | S74 "Totaal" | current money (after SetMoney) |

- btnContinue.SetFocus.
- Flow.btnHallOfFameClick 0x45ff70 → HallOfFame.

### 8.4 Flow.btnContinueClick 0x45fe60: the league decision [C, asm-verified]

```
r := rank(); s := standings[L]
if s.t < count-1:                       GotoScreen(LeagueMenu)        // mid-league
elif r > LeagueQualify(L) (= 0):        // last slot, not first
    if r < 3 and not s.carFlags[6]:     GotoScreen(BonusCar)          // 2nd or 3rd → bonus car
    else:                               GotoScreen(TryAgain)
else:                                   // last slot, first
    if r <= 3 and not s.carFlags[6]:    GotoScreen(BonusCar)
    elif L = 2:                         s.state := 2; GotoScreen(TournamentMenu)
    else:                               GotoScreen(WelcomeLeague)      // next league's welcome
```

**Side.btnContinue 0x463dac** → LeagueMenu. **Side.FormShow 0x463dbc** = Base.FormShow + btnContinue.SetFocus. [C]

---

## 9. TfrmBonusCar (0x45f018) and TfrmTryAgain (0x45ec38)

### 9.1 TfrmBonusCar

**Layout** [C]
- imgBonusCar at 190,20 (AutoSize)
- lblCongratulations at 216,368, 360x49 (font 2, size 11, colour $00FFFF = yellow)
- btnContinue at 10,415
- lblTitle "bonusauto"

**FormCreate 0x45f2c8** (run on every entry in the port; §1) [C]
1. `+0x2f4 := L`.
2. If `standings[L].carFlags[6]` is already set → error "Entered Bonus Car screen, but car already unlocked."
3. `imgBonusCar := Static.league(L).car(6).ImageFile` picture (`cul<L+1>bcar.bmp`).
4. `standings[L].carFlags[6] := 1`; `QRTT.unlocked[L][6] := 1`.
5. The car is **not added to the garage**. It only becomes buyable in the ShowRoom.

**FormShow 0x45f220** [C]
- `lblCongratulations := Format(S6, [S(65+L)])` = "Je hebt nu de beschikking over de bonusauto van Groep X."
- btnContinue.SetFocus.
- No sound.

**btnContinueClick 0x45f1c0** [C]
- `standings[L].state = 2` (league won) → `L ≠ 2` ? WelcomeLeague : TournamentMenu
- otherwise (2nd/3rd place) → TryAgain

### 9.2 TfrmTryAgain

**Layout** [C]
- imgTooBad at 190,20
- lblTooBad at 216,120 (353x41)
- lblGoal at 207,403 (378x41)
- btnTryAgain at 10,360 "Nog een keer"; btnExit at 10,415 "Einde" (Cancel)
- lblTitle "Nog een keer"

**FormShow 0x45ee80** [C]
- `lblTooBad := Format(S1, [OrdW[rank()+1]])` → "Helaas, je bent als tweede geëindigd in deze groep."
- `lblGoal := S60`.
- btnTryAgain.SetFocus.
- `imgTooBad.LoadFromFile("toobad.bmp")`: a relative path with no data-path prefix (the current directory is the MenuData folder [I]).

**Handlers** [C]
- **btnTryAgainClick 0x45edf4**: `s.t := 0`; clear results; GotoScreen(LeagueMenu). State stays 1. LeagueMenu shows slot 0 and "7e".
- **btnExitClick 0x45ee4c**: `s.state := 2`; GotoScreen(RaceMenu). The next entry via TournamentMenu restarts the league.

---

## 10. TfrmFinishedLeague1 (0x467fec) and TfrmFinishedTournament (0x468424)

### 10.1 TfrmFinishedLeague1

**Layout** [C]
- imgCar at 190,20 (AutoSize)
- lblWinCar at 216,342 (353x90; font 2, size 11, yellow)
- btnContinue at 10,415
- lblTitle "Winnaar"

**FormCreate 0x468264** [C, asm 0x4682d0–0x46839d]
1. `+0x2f4 := L` (still the league just won).
2. Duck music to ≤ 20.
3. Sound: L = 0 → PlaySfx(wavFinLeague1 = finish1.wav, +0x100); L = 1 → PlaySfx(finish2.wav, +0x104).
4. `TS.leagueUnlocked[L+1] := 1`. **This is the only place leagues B/C are unlocked.**
5. **Free car:** create a TGarageCar with league L+1, car 0, no tune-ups, damage 0. Add it to the garage and make it the **current car**.
6. `imgCar := Static.league(L+1).car(0).ImageFile` picture → `fplace_nleague.bmp` (L = 0) / `fplace_wl3car.bmp` (L = 1).

**FormShow 0x46819c** [C]
- btnContinue.SetFocus.
- `lblWinCar := S9` ("Subliem gereden kampioen! …").

**btnContinueClick 0x4681c4** [C]
- Restore music.
- If `TTrackHighScore(L, count(L)-1)` has a new lap or total entry → HallOfFameFlow; else → LeagueResults1Flow.

### 10.2 TfrmFinishedTournament

**Layout** [C]
- imgCar at 190,20
- lblFinishedTournament at 205,345 (375x113; MenuCaps caption "Ultieme overwinning! …", font 2, size 9, yellow)
- btnContinue at 10,415
- lblTitle "Eindoverwinning"

**FormCreate 0x46869c** [C, asm 0x46869c–0x4687d6]
1. `imgCar := Static.league(L).car(7).ImageFile` picture (`wontour.bmp`).
2. Duck music to ≤ 20; PlaySfx(wavFinLeague3 = finish3.wav, +0x108).
3. For each league L' = 0, 1, 2:
   - `standings[L'].carFlags[7] := 1`
   - new TGarageCar (league L', car 7) with **all five tune-ups bought**, added to the garage (current car unchanged)
   - `QRTT.unlocked[L'][7] := 1`
4. `SetMoney(money + 1000000)`. This is the hard-coded literal 0xF4240, not WINMONEY.

**FormShow 0x468680**: btnContinue.SetFocus. [C]

**btnContinueClick 0x4685e8** [C]
- Restore music.
- Record test for league **2** at its last slot → HallOfFameFlow / LeagueResults1Flow.
- The flow then ends in §8.4: L = 2 and first → (bonus car if not yet earned) → `state := 2` → TournamentMenu.

---

## 11. TfrmGarage (0x464b28) and TfrmShowRoom (0x4640bc)

Both screens work on a **copy** of the garage and a local money value. Ok commits; Cancel discards everything (purchases, sales, repairs and tune-ups). [C]

### 11.1 Money label helpers (locale byte 0x474aec; T1 = 2, T2 = 3) [C]

**FormatMoney 0x44ee04**

| Locale | Result |
|---|---|
| 0 / 2 | `"£ " + IntToStr(n)` |
| 1 / 3 | `IntToStr(n) + " DM"` |
| 4 | `n + " F"` |

**SplitMoney 0x44ec7c** → (prefixLabel, text, alignment)

| Locale | prefixLabel | text | alignment |
|---|---|---|---|
| 0 / 2 | "£" | IntToStr(n) | 1 = taRightJustify |
| 1 / 3 | "" | n + " DM" | 0 = taLeftJustify |
| 4 | | n + " F" | |

- The prefix goes into the `lblPound*` label at the left of the field. The value label gets the text and alignment.
- No thousands separators. [C] Negative values print with a leading "-" (IntToStr). [I]

### 11.2 TfrmGarage

**Fields** [C]

| Field | Meaning |
|---|---|
| `+0x380` | garage copy |
| `+0x374` | local money |
| `+0x370` | league of the displayed car |
| `+0x378` | selected tune-up 0..4 |
| `+0x398` | pending (a tune-up is selected) |
| `+0x37c` | resale value |
| `+0x39c` | repair cost shown |
| `+0x3a0` | repaired flag (written, never read [U]) |
| `+0x388 / +0x38c / +0x390 / +0x384` | computed speed / handling / accel / brakes |

**Layout** (T1 DFM) [C]
- btnOk at 10,360; btnCancel at 10,415 (Cancel)
- aviCurrentCar at 330,111 (184x98)
- btnPrevCar at 265,221 / btnNextCar at 516,221 (64x24)
- btnSell at 339,221; btnRepair at 427,221 (80x30)
- Stat bars at 224 / 124, 149, 174, 199 (sti Speed Max 300, Accel / Handling / Brakes Max 100)
- stiDamage at 528,146 (Max 100)
- lblLeague at 528,109
- lblPound3 + lblDamageValue at 528/575,160 (repair cost)
- lblPound + lblValue at 528,195 (value)
- lblPlayerMoney at 225,277
- Check boxes (80x80, y 311): chkMotor x 222, chkBrakes 302, chkGears 382, chkTires 462, chkTurbo 542
- btnBuyTuneUp at 382,405
- lblTuneUpValue at 543,277

**FormShow 0x464fd8** [C]
1. `pending := 0`; copy the garage (`newGarage.Assign(save.garage)`).
2. `lblPound` and `lblPound3` := "£" for locale 0/2, "" otherwise. The refresh overwrites them.
3. `localMoney := money` (0x4652f4 → `lblPlayerMoney := FormatMoney`).
4. If the garage is non-empty: `SelectCar(garage.current)`.
5. Refresh; duck music ≤ 20; btnOk.SetFocus.
6. FormShow disables Prev/Next when the garage has one car, but the final Refresh re-enables them. **Effectively Prev/Next are enabled whenever the garage is non-empty.** [C]

**SelectCar(i) 0x4651b8** [C]
- Empty garage → avi inactive.
- Otherwise:
  - `current := i`; `+0x370 := car.league`
  - avi := `dataPath + car.avi + ".avi"`, active
  - `repairCost(+0x39c) := damage × Static.car.Repair`
  - `+0x3a0 := 0`; `pending := 0`
  - Refresh

**Refresh 0x465900** [C]
- `btnSell.Enabled := count > 0`. Prev/Next enabled (see above).
- `btnBuyTuneUp.Enabled := pending`. `lblTuneUpValue := ""`.
- **Empty garage:** everything zero, disabled and blank.
- **Otherwise:**
  - `lblLeague := S(65 + car.league)`
  - `stiDamage := damage`
  - SplitMoney(repairCost) → lblPound3 / lblDamageValue
  - `btnRepair.Enabled := damage ≥ 1 and localMoney ≥ Repair×5`
  - Check boxes:
    - `chk[k].Checked := tuneBought[k]`
    - if pending: `chk[selected].Checked := 1`
    - `chk[k].Enabled := not tuneBought[k]` (asm `xor dl,1`)
  - If pending: `lblTuneUpValue := FormatMoney(tune[selected].price)`
  - Stat bars: `stat = Static.car.stat + Σ tune[k].stat over bought k`. Speed +0x2c, Accel +0x30, Brakes +0x34, Handling +0x38. Bar deltas (`SetDelta`) are the selected tune's four values if pending, else 0.
  - **Resale value:**
    ```
    value := Trunc((Static.car.price + Σ bought tune prices) × PERCENTAGE / 100.0)
             − DAMAGECOST[car.league] × (damage × 2)
    ```
    Then SplitMoney(value) → lblPound / lblValue. The value can be negative. [C, asm 0x465e96–0x465f0d]
  - If not pending: `lblTuneUpValue := FormatMoney(0)`.

**Handlers** [C]

| Handler | Behaviour |
|---|---|
| chkMotor / Tires / Turbo / Brakes / Gears Click (0x4661b0 / 0x466208 / 0x466234 / 0x4661dc / 0x466260) | If the box is now Checked: `selected := 0 / 1 / 2 / 3 / 4`; `pending := 1`. Then Refresh. Unchecking just refreshes (the box re-checks itself if pending). |
| btnBuyTuneUpClick 0x465610 | (1) If `selected = TURBO` and MOTOR is not bought: PlaySfx(wavMotorBeforeTurbo = bturbo.wav) + MenuDialog(S64, Ok). (2) Else if `localMoney < tune.price`: MenuDialog(S5, Ok). (3) Else: `localMoney -= price`; `tuneBought[selected] := 1`; `pending := 0`; PlaySfx per tune: MOTOR motor.wav (+0xdc), TIRES tires.wav (+0x10c), TURBO turbo.wav (+0xe8), BRAKES brakes.wav (+0xe4), GEARS gears.wav (+0xe0). Refresh. |
| btnRepairClick 0x465838 | `damage := max(damage − 5, 0)`; `repairCost := max(repairCost − Repair×5, 0)`; `localMoney -= Repair×5` (a full step is charged even if damage < 5); `+0x3a0 := 1`; Refresh. |
| btnSellCarClick 0x465394 | If `localMoney + value < Static.league(0).car(0).price` **and** count = 1: MenuDialog(S4, Ok), stop. Else if MenuDialog(S39, YesNo) = Yes: `localMoney += value`; delete car `current` from the copy; `pending := 0`; `SelectCar(0)`; Refresh. |
| btnPrevCarClick 0x46556c / btnNextCarClick 0x4655bc | `SelectCar((current ∓ 1) mod count)`, wrapping. |
| btnOkClick 0x465468 | `save.garage.Assign(copy)`; `save.garage.current := copy.current`; `SetMoney(localMoney)`; free the copy; restore music; GoBack. Debug ShowMessages for player "debugger23" are not needed. |
| btnCancelClick 0x4657fc | Free the copy; restore music; GoBack. |

- Selecting a car of another league is allowed here. LeagueMenu.Start then refuses with S30. [C]
- The sell check uses league 0 car 0's price regardless of the current league. [C]

### 11.3 TfrmShowRoom

**Fields** [C]

| Field | Meaning |
|---|---|
| `+0x354` | garage copy |
| `+0x350` | local money |
| `+0x34c` | displayed price |
| `+0x348` | league = TS.current |
| `+0x349` | displayed car index |
| `+0x358` | standings[TS.current] |

**Layout** [C]
- aviCurrentCar at 331,113
- lblLocked at 341,116 (under the avi)
- btnPrevCar at 266,221; btnBuyCar at 339,221; btnColor at 425,221 ("Kleur"); btnNextCar at 515,221
- Stat bars at 224 / 124–199
- lblCarName at 523,132
- lblPound + lblCarPrice at 523,192
- lblPlayerMoney at 455,272
- btnOk at 10,360; btnCancel at 10,415

**Model / colour tables** (8-bit, T1 0x474c60 / 0x474c6c / 0x474c50) [C]

| Table | Values |
|---|---|
| `colourOf[car]` | 0, 1, 0, 1, 0, 1, 0, 0 |
| `modelOf[car]` | 0, 0, 1, 1, 2, 2, 3, 4 |
| `carOf[colour*7 + model]`, colour 0 | 0, 2, 4, 6, 7, 8, 9 |
| `carOf[colour*7 + model]`, colour 1 | 1, 3, 5, 6, 7, 8, 9 |

- Browsable models: 0..4, i.e. cars 0–5 in pairs, the bonus car 6 and the tournament car 7.

**ShowCar(c) 0x464534** [C]
1. `+0x349 := c`; `+0x348 := TS.current`.
2. avi.Visible := false; avi.FileName := `dataPath + car.avi + ".avi"`.
3. `lblCarName := car.name`; SetPrice(car.price) → SplitMoney → lblPound / lblCarPrice / alignment.
4. Availability:
   - If `standings.carFlags[c] = 1`: btnBuyCar enabled; avi Visible and Active.
   - Else: `lblLocked := car.LockText`; avi inactive (stays invisible); btnBuyCar disabled.
   - lblLocked is never cleared; when unlocked the visible avi covers it. [I]
5. Stat bars: speed (+0xc4), accel (+0xc8), handling (+0xd0), brakes (+0xcc).

**FormShow 0x4647b0** [C]
1. Copy the garage; `localMoney := money` (lblPlayerMoney := FormatMoney).
2. `+0x358 := standings[TS.current]`.
3. `ShowCar(0)`.
4. If locale is 1 or 3 (Tour 2): `lblCarName.Font.Size := 8` if `TS.current = 2`, else 10.
5. btnOk.SetFocus.

**Handlers** [C]

| Handler | Behaviour |
|---|---|
| btnPrevCarClick 0x464748 / btnNextCarClick 0x46477c | model := modelOf[cur] ∓ 1, wrapping 0↔4; `ShowCar(carOf[colourOf[cur]*7 + model])` (the colour is kept; models 3/4 have colour 0) |
| btnNextColorClick 0x4649e8 (btnColor) | colour := 1 − colourOf[cur]; `ShowCar(carOf[colour*7 + modelOf[cur]])` |
| btnBuyCarClick 0x464884 | If `localMoney < price`: MenuDialog(S22, Ok). Else if MenuDialog(S40, YesNo) = Yes: `localMoney -= price`; add TGarageCar(league = +0x348, car = c, no tunes, damage 0) to the copy; it becomes the current car. **Owning the same car already is not checked.** |
| btnOkClick 0x4649a4 | `save.garage.Assign(copy)`; free the copy; `SetMoney(localMoney)`; GoBack |
| btnCancelClick 0x464964 | Free the copy; GoBack |

- **Tournament availability in practice:** cars 0–5 are always available (flags set at new game) and only money limits them. Car 6 needs the league bonus (§9.1). Car 7 needs the tournament win (§10.2), which also puts a fully tuned car 7 of every league into the garage. [C]
- Their LockTexts are shown when locked. The LockTexts of cars 2–5 ("je hebt 23.000 pond nodig") are never displayed in tournament mode. [C]
- S18–S21 are not used by these two screens. [C]

---

## 12. Tour 2 differences

**Code** [C]
- Tournament code is behaviourally identical. Tour 1 is built with overflow and range checks; Tour 2 is not.
- The locale byte is **3** (T2, byte 0x473aec) vs **2** (T1). Effects:
  - money shows as `n DM` with an empty prefix label and left alignment (T1: "£" prefix label, right-aligned)
  - LeagueMenu QR unlocks use the T2 slots (§5.4 step 6)
  - the ShowRoom lblCarName font is 8 in league C and 10 otherwise (T1 leaves the DFM/MenuCaps size)
  - Garage FormShow pre-clears lblPound / lblPound3 to ""

**DFM** [C]
- `TFRMGARAGE.lblDamageValue`: T1 Left 575, Width 49; T2 Left 528, Width 94, AutoSize False.
- This is the field that holds the full "n DM" string.

**Data** [C]
- Static.ini differs in tracks, league track lists and laps (§2.3 tables), car names and AVIs (`01`…`18`, `b1`…`b4`), lock texts ("DM") and TTQUALIFY.
- Money values, DAMAGECOST, LEAGUEPOINTS, CARDEVALUATION, STARTPOS and tune-up values are identical.
- menu.ini S50/S53 say 7/8 etappes (T1 6/7).

**Tour 2 addresses**

| Function | Tour 1 | Tour 2 |
|---|---|---|
| TournamentMenu.FormShow / League1 / League2 / League3 / Options / Exit | 0x467a70 / 0x4678d8 / 0x4678e0 / 0x4679a8 / 0x467788 / 0x467a8c | 0x466e7c / 0x466ce4 / 0x466cec / 0x466db4 / 0x466ba0 / 0x466e98 |
| EnterLeague helper | 0x467798 | 0x466bb0 |
| WelcomeLeague.FormShow / Continue | 0x467198 / 0x467460 | 0x4665c0 / 0x466878 |
| LeagueMenu.FormShow / Restart / Continue / grdPrizes | 0x4666c4 / 0x466cdc / 0x466dc0 / 0x466ec4 | 0x465b40 / 0x466120 / 0x4661f0 / 0x4662f4 |
| ReturnTournament | 0x469f14 | 0x4692a4 |
| Race hand-off | 0x46d5f0 | 0x46c894 |
| LeagueResults1Base.FormShow / grdPositions / grdPoints | 0x4636d8 / 0x463778 / 0x4639d0 | 0x462c60 / 0x462cf8 / 0x462f40 |
| LeagueResults1Flow.Continue / Side.Continue / Side.Back | 0x4603ec / 0x46400c / 0x464000 | 0x45fb28 / 0x463574 / 0x463568 |
| LeagueResults2Base.FormShow / grdPlayerTimes | 0x45f8c4 / 0x45f97c | 0x45f058 / 0x45f108 |
| LeagueResults2Flow.FormShow / Continue / grdBonus | 0x45ff8c / 0x45fe60 / 0x46010c | 0x45f6f0 / 0x45f5cc / 0x45f870 |
| LeagueResults2Side.Continue | 0x463dac | 0x463314 |
| BonusCar.FormCreate / FormShow / Continue | 0x45f2c8 / 0x45f220 / 0x45f1c0 | 0x45ea7c / 0x45e9e8 / 0x45e988 |
| TryAgain.FormShow / TryAgain / Exit | 0x45ee80 / 0x45edf4 / 0x45ee4c | 0x45e660 / 0x45e5d4 / 0x45e62c |
| FinishedLeague1.FormCreate / FormShow / Continue | 0x468264 / 0x46819c / 0x4681c4 | 0x467668 / 0x4675a8 / 0x4675d0 |
| FinishedTournament.FormCreate / FormShow / Continue | 0x46869c / 0x468680 / 0x4685e8 | 0x467a8c / 0x467a70 / 0x4679e0 |
| Garage.FormShow / Sell / Ok / Prev / Next / BuyTuneUp / Cancel / Repair | 0x464fd8 / 0x465394 / 0x465468 / 0x46556c / 0x4655bc / 0x465610 / 0x4657fc / 0x465838 | 0x464508 / 0x4648c0 / 0x464984 / 0x464a88 / 0x464ac4 / 0x464b04 / 0x464ce8 / 0x464d24 |
| Garage.chkMotor / Brakes / Tires / Turbo / Gears | 0x4661b0 / 0x4661dc / 0x466208 / 0x466234 / 0x466260 | 0x46562c / 0x465658 / 0x465684 / 0x4656b0 / 0x4656dc |
| ShowRoom.FormShow / Prev / Next / Buy / Cancel / Ok / Colour | 0x4647b0 / 0x464748 / 0x46477c / 0x464884 / 0x464964 / 0x4649a4 / 0x4649e8 | 0x463cf0 / 0x463cb0 / 0x463cd0 / 0x463dc4 / 0x463e94 / 0x463ed4 / 0x463f18 |

---

## 13. Sounds and images used (MenuData)

**Sounds**

| Screen | Sound |
|---|---|
| WelcomeLeague | welcome1/2/3.wav |
| FinishedLeague1 | finish1.wav (A won), finish2.wav (B won) |
| FinishedTournament | finish3.wav |
| Garage | motor.wav, tires.wav, turbo.wav, brakes.wav, gears.wav (tune-up bought), bturbo.wav (turbo before motor) |
| MenuDialog | TData +0xbc before the modal and +0xb8 after it (only when sound is enabled, byte 0x474ccc); see `flow.md` §11 [C] |

**Images**

| Image | Where |
|---|---|
| `cul1bcar` / `cul2bcar` / `cul3bcar` | BonusCar |
| `fplace_nleague` / `fplace_wl3car` | FinishedLeague1 |
| `wontour` | FinishedTournament |
| `toobad` | TryAgain |
| track `TIst…` small bitmaps | LeagueMenu, Results1/2 |
| car icons (IconFile) | result grids |
| car AVIs | LeagueMenu, Garage, ShowRoom |

---

## 14. Unresolved

1. League track field 2 (`i=track,field2,laps`, stored at league+8, e.g. 8/4/3… in T1 and 7 in T2 league 2): no reader found in menu.exe. It may be used only by spel.dat or not at all.
2. The tie order in the league points sort (unstable QuickSort, comparator 0x46c810). An exact port needs Delphi's TList.Sort QuickSort pivot behaviour to reproduce tie order. Points ties are common early in a league.
3. The damage range written by spel.dat (stiDamage Max = 100 is the display range). How AI rows for non-finishers look in game.ini `[RACERS]` (time 0?) is not established on the menu side.
4. Grid alignment value 2 is assumed to be taCenter (`FUN_00451cf4` passes it through as a TAlignment ordinal); not traced into the grid drawing code.
5. Garage `+0x3a0` "repaired" flag is written but no reader was found.
6. TfrmTryAgain loads `toobad.bmp` without a path prefix. That it resolves to MenuData relies on the working directory.
