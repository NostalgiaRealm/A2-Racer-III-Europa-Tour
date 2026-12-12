# A2 Racer III menu.exe: Quick Race, Time Trial and Hall of Fame screens

This is the behaviour spec for rewriting the Quick Race (QR), Time Trial (TT), result, bonus, track-info, try-again and Hall-of-Fame screens of `Data/MenuData/menu.exe` (Delphi 4) in JavaScript.

**Sources:**
- Tour 1: `original-game-decompiled/original/disc1/Data/MenuData/menu.exe`.
- Tour 2: `disc2/Data/MenuData/Menu.exe`.
- Ghidra exports: `original-game-decompiled/decompiled/game__menu.exe__tour1|tour2/`.
- Every behavioural claim was checked against the objdump disassembly where Ghidra's C was unreliable.

**Tags:**
- **[C]** Confirmed: read directly from code or data.
- **[I]** Inferred: strong evidence but not proven.
- **[U]** Unresolved.

All addresses are Tour 1 unless marked T2. The file formats, INI read-back and race hand-off are covered in more depth in `docs/menu/data-model.md`. This document repeats everything the screens need.

---

## 0. Shared machinery

### 0.1 Navigation (TGameMenuScreen virtuals) [C]

Every screen is a singleton form. Forms are created on first use (0x44f6e0 looks up the instance by class and creates it if missing) and keep their state for the whole menu process.

| Virtual | Address | Behaviour |
|---|---|---|
| `GoTo(Class)` | vmt+0xD4, 0x452af4 | Get or create the target. Set `target.Previous (+0x2DC) = self`. Show the target (vmt+0xE0), then hide self (vmt+0xDC). |
| `Back()` | vmt+0xD8, 0x452b28 | If `Previous` is set: show `Previous`, hide self. |
| `Show` | vmt+0xE0, 0x452b64 | Set bounds, set Visible = true, then fire the optional after-show event stored at +0x2E0/+0x2E4 (used by TfrmHallOfFameFlow, §8.2). |

- FormShow fires on every show. [C]
- In this doc, "→ X" means `GoTo(X)`.

### 0.2 Message dialog: `ShowMessage(text)` = 0x44f148(text, buttons, type) [C]

- It creates TfrmMenuDialog with `lblDialogText = text`.
- `buttons` bit 1 = OK, 2 = Cancel, 4 = Yes, 8 = No.
- Every call in scope passes `buttons = *0x474af0 = 1`, so the dialog has an OK button only.
- The dialog is modal.

### 0.3 Time format [C]

`fmtTime(ms) = Format(MENU.INI [FORMAT] TIME, [ms div 60000, (ms div 1000) mod 60, (ms div 10) mod 100])`.

- Both tours ship `TIME=%d:%.2d:%.2d`, which gives minutes:seconds:hundredths, e.g. `2:05:37`.
- Integer division.

### 0.4 Grid cell text: 0x451cf4(grid, text, rect, vAlign, hAlign) [C]

The function calls Win32 `DrawTextA` with `DT_SINGLELINE` (0x20) and a transparent brush.

| Argument | Value | Win32 flag | Meaning |
|---|---|---|---|
| hAlign | 0 | — | left |
| hAlign | 1 | `DT_CENTER` | centre |
| hAlign | 2 | `DT_RIGHT` | right |
| vAlign | 0 | — | top |
| vAlign | 1 | `DT_VCENTER` | middle |
| vAlign | 2 | `DT_BOTTOM` | bottom |

Arguments 4 and 5 are pushed in order, vAlign first.

### 0.5 MENUSTRINGS used by these screens

Source: MENU.INI `[MENUSTRINGS]`, identical in both tours except where noted. [C]

| id | Text (Tour 1) | Used by |
|---|---|---|
| 1 | `Helaas, je bent als %s geëindigd in deze groep.` | TryAgain |
| 10 | `Gefeliciteerd! Beste ronde- en beste totaaltijd! ` | HoF Flow |
| 11 | `Gefeliciteerd! Beste rondetijd` | HoF Flow |
| 12 | `Gefeliciteerd! Beste totaaltijd! ` | HoF Flow |
| 18 | `Deze auto is nog niet beschikbaar.` | QR/TT Continue |
| 19 | `Vergrendeld` | lblTrackLocked |
| 28 | `Gefeliciteerd! Je was de snelste van deze etappe en wint de beker.` | Bonus1stPlace |
| 32 | `Deze etappe is vergrendeld.` | QR/TT Continue. **Tour 2 adds a trailing space.** |
| 33 | `Gefeliciteerd! Je bent op alle etappes … Quick Race bonusauto. ` | TTBonusCar in QR mode |
| 34 | `Gefeliciteerd. Je hebt alle kwalificatietijden verbeterd! … Tijdrit bonusauto.` | TTBonusCar in TT mode |
| 60 | `Probeer als eerste te eindigen om deze groep te winnen.` | TryAgain |
| 62 | `Tijdrit winnaar` | TTBonusCar title in TT mode |
| 63 | `Quick Race kampioen` | TTBonusCar title in QR mode |
| 68 | `Totaaltijd` | QR results |
| 69 | `Ronde` | QR results |

- `[ORDINALWORDS] 1..7` (`eerste`…) is used by TryAgain. [C]
- Static captions, fonts and hints come from `MenuCaps.ini [Tfrm…]`, for example:
  - QR: title `Quick Race`, `btnContinue=Start`, `btnColor=Kleur`, `Groep A/B/C`, `Geld`, `Politie`, `Schade`, `Verkeer`, `Aantal ronden`, `Snelheid`/`Acceleratie`/`Remmen`/`Wegligging`, `Einde`, `Opties`, `Info`.
  - TT: title `Tijdrit`, `kwalificatietijd`.
  - Results: `Resultaten`, `Jouw snelste ronden`.
  - HoF: `Hall of Fame`, `De absolute top!`, `Beste rondetijd`, `Beste totaaltijd`.
- The MenuCaps applier is generic base-form code and is not traced here. [U]

### 0.6 Global state

Most of this state lives in `Current.rcr`, the TSaveGame. See data-model §6.

- **Game mode byte** (0x476888):
  - 0 = QR, 1 = TT, 2 = tournament. [C]
  - It is set to 0 or 1 by TfrmRaceMenu btnQuickRace/btnTimeTrial, to 0, 1 or 2 by the post-race read-back (§1), and to 3 at TfrmMain.FormActivate start.
- **Settings** (TSettings): shared by QR and TT; persists in the save. [C]
  - +0x16 police
  - +0x18 show-StartInfo
  - +0x19 damage
  - +0x1A traffic
- **QRState** (save +0x4C) and **TTState** (save +0x50): separate objects. [C]
  - `car` byte: car index 0..9 within the league's CAR0..CAR9.
  - `league` byte: 0..2.
  - `track` int: index into Static `[TRACKS]`.
  - `laps` int.
- **QRTTResults** (save +0x54): [C]
  - `carOpen[league 0..2][car 0..9]` bytes.
  - `trackOpen[track]` booleans.
  - `qrBestPos[track]`: int, 0 = gold … 6, 7 = never.
  - `ttBeaten[track]` booleans.
  - `lastRace`: list of TRacerResults.
  - `lastLaps`: int list.
- **Money:** save +0x2C. [C]
  - `SetMoney` (0x46d520) writes it.
  - It then sets `carOpen[L][c] = 1` for every league L and every car c in 0..5 whose price is ≤ the new money.
  - It never re-locks a car.
- **Static data:** Static.ini per tour (data-model §8). [C] Fields used here:
  - Tracks: name, small/large bitmap, `isHighway`, etappe.
  - Per league: cars (name, price, AVI, icon, image, stats, LockedText) and `TTQUALIFY[league][track]` in ms.
  - `QRPRIZE[pos]`.
  - Cup bitmaps `qr_goldcup`, `qr_silvercup`, `qr_bronsecup`, and clock `tt_clock`.

### 0.7 How locks persist [C]

All lock flags are part of TQRTTResults inside `Current.rcr`. The save is written when the menu process exits (TData.DataDestroy). A browser port should persist at the same points, plus on every change [I].

| What | Initial value (new game, 0x46cf20) | Unlocked by |
|---|---|---|
| Cars 0, 1 of every league | open | — |
| Cars 2..5 | locked | `SetMoney` when money ≥ price (QR prize, tournament winnings) |
| Car 6 (league bonus `cul?bcar`) | locked | TfrmBonusCar (tournament): `carOpen[league][6]` |
| Car 7 (DeLorean / LotLorian, `wontour`) | locked | TfrmFinishedTournament: `carOpen[*][7]` |
| Car 8 (QR bonus `winqrcar`: Police car / Magma) | locked | TfrmTTBonusCar in QR mode: `carOpen[0..2][8] = 1` |
| Car 9 (TT bonus `winttcar`: Taxi / Mercator Jeep) | locked | TfrmTTBonusCar in TT mode: `carOpen[0..2][9] = 1` |
| Tracks 0 .. count−3 | open | — |
| Last two tracks | locked | TfrmLeagueMenu.FormShow (tournament progress; see the next table) |
| `qrBestPos[t]` | 7 | QR read-back (§1.1) |
| `ttBeaten[t]` | false | TT read-back (§1.2) |
| QR laps | 3 | — |

Tracks 0 .. count−3 are Tour 1 tracks 0..5 and Tour 2 tracks 0..6. [C]

**QR/TT track unlock** happens in `TfrmLeagueMenu.FormShow`, at 0x466968 (T2 0x465dad). It switches on a variant byte that is a constant in each exe: `*0x474aec` is 2 in Tour 1, and `*0x473aec` is 3 in Tour 2. `progress` is TournamentState.league[L]+8, the current race slot in league L. [C]

| Tour | Condition | Unlocks |
|---|---|---|
| Tour 1 | L = 1 (Groep B) and progress == 4 | track 7, Thames: League1 slot 4 is track 7 |
| Tour 1 | L = 2 (Groep C) and progress == 7 | track 6, M25 South night: League2 slot 7 is track 6 |
| Tour 2 | L = 1 and progress == 7 | track 7, Hamburg - Berlin |
| Tour 2 | L = 2 and progress == 8 | track 8, Berlin |

Debug menu items on TfrmMain open all cars or tracks: `CarsAvailableClick` and `Alltracksavailable1Click`. [C] Their UI is not ported.

---

## 1. Post-race read-back (TfrmMain.FormActivate @0x469284) [C]

When the menu starts and `Current.rcr` exists, it dispatches on MENU.INI `[GENERAL] PREVIOUS`:
- 0 → QR read-back, 0x4695ac (T2 0x468978).
- 1 → TT read-back, 0x469b5c (T2 0x468f08).
- 2 → tournament (out of scope).

PREVIOUS is the mode written by Continue. game.ini is the file the race wrote back (data-model §4.3).

### 1.1 QR read-back 0x4695ac [C]

1. Set mode = 0. Set `track = QR.track`, `L = QR.league`, and `hs = Scores.League[L].Track[track]`.
2. If game.ini `FINISHED == 0`, → TfrmQuickRaceMenu and stop. Nothing is updated.
3. `hadGold = (qrBestPos[track] == 0)`. If `qrBestPos[track] > POSITION`, set `qrBestPos[track] = POSITION`. POSITION is 0-based.
4. Clear `lastRace`, then rebuild it:
   - **Opponents:** for each `[RACERS] i = "a,pos,time"`, add a row with:
     - name = League L car `(5−a)` driver name (Car_cfg.ini field 2);
     - league = L, car = 5−a, time, position = pos, isPlayer = 0.
   - **Player:** add one row with name = player name, time = `TRACKTIME`, position = `POSITION`, league = L, car = QR.car, isPlayer = 1.
5. Sort `lastRace` by **time** ascending. The comparator 0x4691f8 is `a.time − b.time`. Delphi `TList.Sort` is quicksort, so it is not stable.
6. If `LAPCOUNT ≠ QR.laps`, raise the assert `GAME.INI lapcount = %d, while quickrace nr of laps = %d.`.
7. Set `lastLaps = LAP_1..LAP_n_TIME`.
8. `hs` update:
   - Clear all `new` flags (0x44d134).
   - If `QR.car ≠ 7`: for every lap, add a THighScore {name, league L, car QR.car, time = lap, new = 1} to `hs.bestLaps`.
   - Sort ascending by time (0x4691e8). Truncate to 3.
   - **QR never touches `hs.bestTotals`.**
9. `SetMoney(money + QRPRIZE[POSITION])`. This also runs the price unlock (§0.6).
10. Route:
    - `POSITION == 0 && !hadGold` → **TfrmBonus1stPlace** (§3).
    - else any `new` in `hs.bestLaps` → **TfrmHallOfFameFlow** (§8.2).
    - else → **TfrmQuickRaceResultsMenu** (§2).

### 1.2 TT read-back 0x469b5c [C]

1. Set mode = 1. Set `track = TT.track`, `L = TT.league`, and `hs = Scores.League[L].Track[track]`.
2. Set `TT.laps = game.ini LAPCOUNT`. FINISHED is not read.
3. If the player name is `debugger23`, call ShowMessage(`lapcount = %d`). This is debug only.
4. If `TT.laps == 0` → TfrmTimeTrialMenu and stop.
5. Set `lastLaps` = the lap times sorted ascending. If `count > 0 && lastLaps[0] < TTQUALIFY[L][track]`, set `ttBeaten[track] = true`. The comparison is strict.
6. `hs` update:
   - Clear `new` flags.
   - **If the tournament garage's current car index (Garage.Current +0xE) ≠ 7**, add every lap as a THighScore {name, league = TT.league, car = TT.car, new = 1} to `bestLaps`.
   - Sort and truncate `bestLaps` to 3. Also truncate `bestTotals` to 3, without adding to it.
   - The garage-car gate is an original quirk: TT should logically test TT.car. Keep it.
   - The garage list may be empty (no tournament started). Behaviour then is unknown, possibly an index error. [U]
7. Route:
   - `allBeaten && laps > 0 && !carOpen[0][9]` → **TfrmTTBonusCar** (§6). `allBeaten` means every track in Static has `ttBeaten`.
   - else any `new` in `bestLaps` → **TfrmHallOfFameFlow**.
   - else → **TfrmTimeTrialResults** (§5).

---

## 2. TfrmQuickRaceMenu (vmt 0x461718)

**Layout:**
- `public/assets/tour1/menu/forms.json` → `TFRMQUICKRACEMENU`.
- Overlay `d75a7ff209b094a5.png`.
- `aviCurrentCar` is a TAnimate with StopFrame 40.
- `stiSpeed`, `stiAcceleration`, `stiHandling` and `stiBrakes` are stat bars with Max 300/100/100/100 (DFM).

**Fields** (offset): btnContinue 2E8, btnOptions 2EC, btnPoliceOn 2F0, btnDamageOn 2F4, btnTrackInfo 2F8, lblStaticMoney 2FC, btnExit 300, imgCurrentTrack 304, aviCurrentCar 308, btnPrevCar 30C, btnNextCar 310, btnNextTrack 314, btnPrevTrack 318, btnDecrLaps 31C, btnIncLaps 320, lblNrOfLaps 324, lblStaticLaps 328, lblTrackLocked 32C, lblMoney 330, btnLeague1/2/3 334/338/33C, lblDamageOn 340, lblPoliceOn 344, chkTraficOn 348, lblTraficOn 34C, lblCarLocked 350, imgCup 354, btnHallOfFame 358, stiSpeed 35C, stiAcceleration 360, lblStaticSpeed 364, lblStaticAccel 368, lblStaticHandling 36C, stiHandling 370, stiBrakes 374, lblStaticBrakes 378, btnColor 37C, lblPound 380. [C]

### 2.1 Car model and colour tables [C]

The tables are identical in both tours.

```
carColour[car]  = [0,1,0,1,0,1,0,0,0,0]                  // 0x474c60
carModel[car]   = [0,0,1,1,2,2,3,4,5,6]                  // 0x474c6c
modelCar[model + colour*7] = [0,2,4,6,7,8,9, 1,3,5,6,7,8,9] // 0x474c50
coloursPerModel[model] = [2,2,2,1,1,1,1]                 // 0x474c34
```

- Models 0..2 are the base cars, each with two colours (cars 0/1, 2/3, 4/5).
- Model 3 is car 6 (league bonus), model 4 is car 7 (DeLorean), model 5 is car 8 (QR bonus) and model 6 is car 9 (TT bonus).

### 2.2 Handlers

**FormShow** @0x461f04 [C]:
1. Run the base FormShow (no-op).
2. `SetCar(QR.car)`, then `SetTrack(QR.track)`.
3. Call `FormatMoney(money)` (0x44ec7c, see §2.3). Set `lblPound.Caption = sym`, `lblMoney.Caption = text` and `lblMoney.Alignment = align`.
4. Check the league radio btnLeague1/2/3 that matches `QR.league`. This uses the Checked setter, which unchecks siblings and repaints. It does **not** fire OnClick. [C] (0x457460)
5. Focus btnContinue.

**SetCar(c)** @0x462084 [C]:
1. `QR.car = c`.
2. Hide the AVI.
3. Set `aviCurrentCar.FileName = <MenuData path> + car.AviFile + ".avi"`.
4. Call `Update`.

**SetTrack(t)** @0x462020 [C]:
1. `QR.track = t`.
2. Set `imgCurrentTrack` = the track's small bitmap (`SmallBmp + ".bmp"`).
3. If `track.isHighway`, set `QR.laps = 1`.
4. Call `Update`.

Laps are not restored when the player moves to a non-highway track. [C]

**Update** @0x462388 [C]:
- `imgCup` depends on `qrBestPos[track]`: 0 → gold cup, 1 → silver, 2 → bronze, otherwise the picture is cleared.
- `btnDecrLaps.Enabled = laps > 1`. `btnIncLaps.Enabled = laps < 5`. Both are disabled when `track.isHighway`.
- `btnColor.Enabled = coloursPerModel[carModel[car]] > 1`.
- `lblNrOfLaps = IntToStr(laps)`.
- `btnPoliceOn.Checked = Settings.police`, `chkTraficOn.Checked = Settings.traffic`, `btnDamageOn.Checked = Settings.damage`.
- `lblTrackLocked = trackOpen[track] ? "" : MENUSTRINGS 19`.
- If `carOpen[league][car] == 0`: `lblCarLocked = car.LockedText` and the AVI is inactive (not playing). Otherwise the AVI is Active and Visible and `lblCarLocked = ""`.
- `stiSpeed.Value = car.Speed`, `stiAcceleration = car.Accel`, `stiHandling = car.Handling`, `stiBrakes = car.Brakes`.

**btnNextCar** [C]. `colour = carColour[car]`, `model = carModel[car]`. Then:
- `model == 4`: model = `carOpen[0][8] ? 5 : 0`.
- `model == 5`: model = 0.
- otherwise model + 1.

Result: `SetCar(modelCar[model + colour*7])`.
- The car-8 test always uses league **0**'s flag, but car 8 is unlocked for all leagues at once.
- Model 6 (the TT bonus car) never appears in QR.

**btnPrevCar** [C]:
- `model == 0`: model = `carOpen[0][8] ? 5 : 4`.
- `model == 5`: model = 4.
- otherwise model − 1.

Then SetCar as above.

**btnColor** is wired to `btnNextColorClick` [C]:
- `colour = (colour == 1) ? 0 : colour + 1`.
- `SetCar(modelCar[model + colour*7])`.
- `btnPrevColorClick` exists but no control uses it.

**btnNextTrack / btnPrevTrack** [C]: `SetTrack((t ± 1) wrapped over Static track count)`. Tour 1 has 8 tracks and Tour 2 has 9. Locked tracks can be selected.

**btnIncLaps / btnDecrLaps** [C]: `SetLaps(laps ± 1)` (0x461d34), then Update. Limits come only from the Enabled states.

**btnLeague1/2/3** (0x461d6c with L = 0/1/2) [C]:
1. `QR.league = L`.
2. `SetCar(0)`. Any click, even on the already-checked radio, resets the car to 0.
3. Update.

The track is kept.

**btnDamageOn / btnPoliceOn / chkTraficOn** [C]: write `Settings.damage` / `.police` / `.traffic` from the control's Checked value (0x461d50 / 0x461d90 / 0x461dac), then call Update.

**btnTrackInfo** [C]: `TrackInfo.Load(track)` (0x45d3e0, §7), then → TfrmTrackInfo.

**btnOptions** → TfrmOptionsMenuSide. **btnHallOfFame** → TfrmHallOfFameSide. **btnExit** → TfrmRaceMenu. [C]

**btnContinue** @0x461e20 [C]:
1. If the car is locked: ShowMessage(MENUSTRINGS 18) and stop.
2. Else if the track is locked: ShowMessage(MENUSTRINGS 32) and stop.
3. Set MENU.INI `PREVIOUS = 0` and `EXITCODE = 40`.
4. If `Settings.showStartInfo == 0`, call Application.Terminate (0x443d0c → PostQuitMessage). Otherwise → TfrmStartInfo. Its `btnContinue` also calls Terminate, `btnBack` calls Back, and `chkDontShow` sets `showStartInfo = !checked`. [C]
5. On exit, TData.DataDestroy saves MENU.INI and `Current.rcr`. Because EXITCODE == 40, it also writes game.ini and raser.ini (§9) and `Scores.dat`. The launcher then starts the race. [C]

### 2.3 FormatMoney 0x44ec7c (T2 0x44ea78) [C]

The output depends on the variant byte (`*0x474aec`):

| Variant | `sym` (lblPound) | `text` (lblMoney) | Alignment |
|---|---|---|---|
| 0, 2 | `£` | `IntToStr(money)` | right (1) |
| 1, 3 | `""` | `IntToStr(money) + " DM"` | left (0) |
| 4 | `""` | `IntToStr(money) + " F"` | left (0) |

- **Tour 1 = 2:** `£` + `12345`.
- **Tour 2 = 3:** `12345 DM`.
- IntToStr (0x407bd8) adds no thousands separator. [I]

---

## 3. TfrmBonus1stPlace (vmt 0x468c88): first gold cup on a track [C]

- **Fields:** btnContinue 2E8, lblCongratulations 2EC, imgCup 2F0, league byte 2F4.
- **FormCreate:** load `imgCup` from `<MenuData>\firstgoldcup.bmp`.
- **FormShow:**
  1. Set `+0x2F4 = QR.league`.
  2. Set `lblCongratulations = MENUSTRINGS 28`.
  3. Focus Continue.
- **btnContinue:** look up `hs = Scores.League[+0x2F4].Track[QR.track]`.
  - If `hs` has a new lap **or** a new total → TfrmHallOfFameFlow.
  - Otherwise → TfrmQuickRaceResultsMenu.
- MenuCaps title: ` 1e plaats`.

---

## 4. TfrmQuickRaceResultsMenu (vmt 0x460da4)

**Layout:**
- Overlay `ac9375ac1b15c622.png`.
- `grdPlayerTimes`: L224 T253, 2 columns, RowHeight 18.
- `grdPositions`: L431 T253, 3 columns, **RowCount 7, never changed by code**, RowHeight 18.
- `imgCurrentTrack`: L339 T125.
- Buttons: HallOfFame and Continue.

**Column widths** (MenuCaps.ini; data):
- `grdPositions` 25/75/110.
- `grdPlayerTimes` 98/90.
- Both grids use `Font=2`.
- MenuCaps also lists `grdBonusMoney` (80/80), but the form has no such component; ignore it. [C]

**Instance data** [C]:
- +0x2FC `hs`, +0x300 `lastRace`, +0x304 format string, +0x308 track, +0x30C league, +0x310 player row.
- Position text cells: `[20][4]` AnsiStrings at +0x314.
- Lap text cells: `[20][2]` at +0x454.

**FormShow** @0x461090 [C]:
1. Cache the TIME format, the QR track and the QR league.
2. Set `hs = Scores[league][track]` and `imgCurrentTrack` = the track's small bitmap.
3. Fill the positions grid. For each row r of `lastRace`, which is sorted by time:
   - `cell[r][0] = IntToStr(r+1)`.
   - `cell[r][2] = "+ " + fmtTime(time[r] − time[0])`.
   - If the row is the player, set `playerRow = r`.
   - After the loop, set `cell[0][2] = fmtTime(time[0])` with no prefix.
   - The rank shown is the row index after the time sort, not the `position` field.
4. Fill the lap grid:
   - `RowCount = QR.laps + 1`.
   - For each lap i: `[i][0] = MENUSTRINGS 69 + " " + IntToStr(i+1)` (e.g. `Ronde 1`) and `[i][1] = fmtTime(lastLaps[i])`.
   - The last row: `[laps][0] = MENUSTRINGS 68` (`Totaaltijd`) and `[laps][1] = fmtTime(player.time)`.
5. Focus Continue.

**grdPositionsDrawCell** [C]:
- Column 1 draws the racer's car icon (`car.IconFile + ".bmp"`) at the rect's top-left. It has no text.
- Other columns draw `cell[row][col]` with vAlign 0 and hAlign 0.
- The font is `grid.FontHighlight` for `playerRow` and `grid.Font` for every other row.

**grdPlayerTimesDrawCell** [C]:
- Column 0: valign 0, halign 0.
- Column 1: vAlign 2 (bottom), hAlign 0.

**btnContinue** @0x461008 [C]:
- `allGold` = no track in Static has `qrBestPos[t] > 0`. Locked tracks are included, so every track needs a gold cup.
- If `allGold && !carOpen[league(+0x30C)][8]` → **TfrmTTBonusCar**, which runs in QR mode because the mode byte is 0.
- Otherwise → TfrmQuickRaceMenu.

**btnHallOfFame** → TfrmHallOfFameSide. [C]

---

## 5. TfrmTimeTrialMenu (vmt 0x45d844)

**Layout:**
- `TFRMTIMETRIALMENU` in forms.json.
- Overlay `d3f0852a983acda4.png`.
- There are no laps, police or traffic controls and no money display.

**Fields** [C]: btnContinue 2E8, btnOptions 2EC, btnTrackInfo 2F0, btnPrevCar 2F4, btnNextCar 2F8, lblCarLocked 2FC, aviCurrentCar 300, imgCurrentTrack 304, btnPrevTrack 308, btnNextTrack 30C, btnExit 310, btnLeague1/2/3 314/318/31C, btnDamageOn 320, lblTrackLocked 324, lblDamageOn 328, imgClock 32C, btnHallOfFame 330, sti* 334..340, btnColor 354, lblQualTime 35C, imgSalute 360.

**Handlers** [C]:
- **FormShow** @0x45de08:
  1. `SetCar(TT.car)` (0x45dedc), then `SetTrack(TT.track)` (0x45de98).
  2. Check the league radio for `TT.league`. OnClick does not fire.
  3. Focus Continue.
- **SetCar:** the same as QR, using `TT.car`.
- **SetTrack:** `TT.track = t` and set the small bitmap. There is no laps logic.
- **Car cycle:**
  - Next: model 4 → `carOpen[0][9] ? 6 : 0`; model 6 → 0; otherwise +1.
  - Prev: model 0 → `carOpen[0][9] ? 6 : 4`; model 6 → 4; otherwise −1.
  - Model 5 (QR bonus car) never appears in TT.
  - Colour (btnColor → NextColor): `colour == 1 ? 0 : 1`.
  - The new car is `modelCar[model + colour*7]`.
- **League L:** set `TT.league = L`, `SetCar(0)`, then Update (0x45dd70).
- **Damage:** set `Settings.damage`, then Update.
- **Tracks:** wrap-around, as in QR.
- **Update** @0x45e220:
  - `imgClock` = the `tt_clock` bitmap if `ttBeaten[track]`, otherwise cleared.
  - `btnColor.Enabled` by colour count.
  - Damage checkbox.
  - `lblTrackLocked` = MENUSTRINGS 19 or `""`.
  - Car lock, LockedText and AVI as in QR.
  - `lblQualTime = fmtTime(TTQUALIFY[TT.league][track])`.
  - Four stat bars.
- **btnContinue** @0x45e06c:
  1. **Track** lock check first (MENUSTRINGS 32), then the **car** check (MENUSTRINGS 18). The order is the reverse of QR.
  2. Set `PREVIOUS = 1` and `EXITCODE = 40`.
  3. StartInfo or Terminate, as in QR.
- **imgSalute double-click:** if the player name is exactly `Peter A` or `Frits B`, call ShowMessage(`The Game Menu salutes its makers Peter Aarsen and` + CR LF + `Frits Broekhuis.`). This is an easter egg.
- **btnTrackInfo** → TrackInfo. **btnOptions** → OptionsMenuSide. **btnHallOfFame** → HoF Side. **btnExit** → TfrmRaceMenu.

## 5b. TfrmTimeTrialResults (vmt 0x45e728)

**Layout:**
- Overlay `8aa71a2ce3817aa5.png`.
- `grdLaps`: L373 T291, 2 columns, RowHeight 20, MenuCaps ColWidth0 = 25.
- Label `Jouw snelste ronden`.

**FormShow** @0x45e968 [C]:
1. Cache the format and `+0x2FC = TT.track`.
2. Compute `Scores.League[QR.league].Track[TT.track]` and store it at +0x300. It is **never used**. The QR league is the original code; this has no visible effect.
3. Set `imgCurrentTrack` = the small bitmap.
4. `RowCount = min(5, lastLaps.count)`.
5. For each row i: `[i][0] = IntToStr(i+1)` and `[i][1] = fmtTime(lastLaps[i])`. The laps are sorted ascending.
6. Invalidate and focus Continue.

**grdLapsDrawCell:** text with vAlign 0 and hAlign 0. [C]

**btnContinue** → TfrmTimeTrialMenu. **btnHallOfFame** → HoF Side. [C]

---

## 6. TfrmTTBonusCar (vmt 0x4609c0): QR champion or TT winner bonus car [C]

- **Fields:** btnContinue, lblCongratulations, imgCar, lblTitle, +0x2F4 league, +0x2F8 track.
- **FormShow:**
  1. Set `+0x2F4 = TT.league` and `+0x2F8 = TT.track`. This always uses the **TT** state, even in QR mode; see Continue.
  2. Mode 1 (TT):
     - `lblTitle` = MENUSTRINGS 62.
     - `imgCar` = league L car 9 `ImageFile.bmp` (`winttcar`).
     - `lblCongratulations` = MENUSTRINGS 34.
     - Set `carOpen[0..2][9] = 1`.
  3. Any other mode (QR):
     - `lblTitle` = MENUSTRINGS 63.
     - `imgCar` = car 8 image (`winqrcar`).
     - `lblCongratulations` = MENUSTRINGS 33.
     - Set `carOpen[0..2][8] = 1`.
  4. Focus Continue.
- **btnContinue:**
  - If `Scores.League[+0x2F4].Track[+0x2F8]` has a new lap → HoF Flow.
  - Else mode 1 → TT menu.
  - Else → QR menu.
- In QR mode the lookup uses the TT league and track, so a QR record set on the same race will normally **not** route to the HoF from here. This is an original quirk.

---

## 7. TfrmTrackInfo [C]

- **FormCreate:** load `trackinfo_bkgr.bmp` as the background.
- **Load(track)** 0x45d3e0:
  1. Open `<MenuData>\TrackTxt.ini` as a memo-INI.
  2. `lines` = the raw lines between `[<track name>]` and the next `[`. The section name match is case-insensitive. [I]
  3. Set `lblTrackInfoText = lines.Text`, `lblTitle = track name` and `imgOverlay` = the track's **large** bitmap (`LargeBmp.bmp`).
- **btnBack** → Back(), which returns to the caller (QR or TT menu).
- **Data:**
  - TrackTxt.ini is identical in both tours (142 bytes).
  - It contains only **empty** English-track sections (M25 South, Oxford, London City, Thames, Country route to London, Windsor, Park and Palace, M25 South).
  - So the text is always empty. In Tour 2 no section name matches at all.
- **MenuCaps** (Tour 1 only): `imgOverlay.Left=88`, `Top=160`. The DFM has L7 T73. Tour 2 keeps the DFM position. [C data] Applying it assumes MenuCaps applies Left/Top keys. [I]

---

## 8. Hall of Fame (Scores.dat)

### 8.0 Data [C]

- `Scores.dat` holds 3 leagues × N tracks, where N is the Static track count.
- Each track has `bestLaps` and `bestTotals`, each a list of at most 3 THighScore entries `{name ≤ 32 chars, league, car, time ms, new}`.
- `new` is not saved.
- Car icon = Static league `league` car `car` icon bitmap.
- File layout: data-model §7.

### 8.1 TfrmHallOfFameBase (shared by Flow and Side) [C]

**Fields:** btnLeague1-3 2E8/2EC/2F0, grdLaps 2F4, grdTotals 2F8, imgCurrentTrack 2FC, btnNextTrack 300, btnPrevTrack 304, hs 314, track 318, league 31C, format 320.

**Layout:**
- `grdLaps` at T320 and `grdTotals` at T400. ColCount 4, RowCount 3, RowHeight 18 (DFM).
- Flow and Side override Left to 234 and Width to 377.
- Column widths are not set in MenuCaps, so they come from the grid's DefaultColWidth. [U]

**FormShow** @0x462bcc:
1. Set `track = −1`.
2. Pick the league and track by mode:
   - 0 → QR state.
   - 1 → TT state.
   - 2 → tournament: current league, and `league.trackList[state.slot]`.
3. `SetLeague` (0x462bb8, only if changed) and `SetTrack` (0x462b10: image + refresh).
4. Check the league radio and refresh (0x462b50): if `0 ≤ track < count`, set `hs = Scores[league][track]` and invalidate both grids.

**Draw cell** (grdLaps from `hs.bestLaps`, grdTotals from `hs.bestTotals`). Only draw if `row < list.count`.
- The font colour is `grdLaps.FontHighlight.Color` if the entry is new, else `grdLaps.Font.Color`. grdTotals also uses grdLaps' fonts.
- Column 0 = name.
- Column 1 = car icon drawn at the top-left.
- Column 2 = `fmtTime(time)`.
- Column 3 is unused.
- Text uses vAlign 0 and hAlign 0.

**Track prev/next:** wrap over the Static count. **League radios:** SetLeague(L) + refresh. **btnHelp** → TfrmHelp, topic `TfrmHallOfFameBase`.

### 8.2 TfrmHallOfFameFlow (shown after a race) [C]

- **FormShow:** base FormShow, then focus btnContinue (+0x328).
- **After-show event** 0x460668 (installed in FormCreate). It runs **once per form instance**: flag +0x32C is set and never reset.
  1. Use `hs` = Scores[league][track] from FormShow.
  2. Show a message:
     - new laps **and** new totals → MENUSTRINGS 10;
     - only laps → 11;
     - only totals → 12.
     - ShowMessage OK.
  3. Name entry: TfrmPlayerName (modal).
     - `btnCancel` is hidden and `btnOk` is centred.
     - The edit box is prefilled with the save's player name and fully selected.
     - The dialog is re-shown until the text is non-empty.
  4. Write the entered name (shortstring, at most 32 characters) into **every** `new` entry of `bestLaps` and `bestTotals`.
  5. Invalidate both grids and focus Continue.
- **btnContinue:** mode 0 → QR results. Mode 1 → TT results. Mode 2 → TfrmLeagueResults1Flow.
- The menu process restarts after every race, so "once per instance" means once per read-back. [I]

### 8.3 TfrmHallOfFameSide (browse) [C]

- This is the base form plus `btnBack` → Back().
- It is opened from the QR/TT menus and results with the current mode, so it starts on the current track and league.

---

## 9. What Continue hands to the race (game.ini / raser.ini) [C]

This is written in DataDestroy by 0x46d5f0, only when EXITCODE = 40. Full table: data-model §5.

**Both modes:**
- `[PLAYER] MONEY = money`.
- `[OPTIONS] POLICE = Settings.police`.
- `[INPUT] DEVICE` (4 → 3), `LEFT`, `RIGHT`, `UP`, `DOWN`, `EXTRA1..3`, `SENSITIVITY`.
- raser.ini:
  - `[PROGRAM] RESOLUTION`.
  - `[SOUND] MUSICVOLUME` / `SFXVOLUME` / `POLICEVOLUME`. Each is the mapped volume when its on-flag is set, else 0.

**QR (PREVIOUS 0):**
- `[OPTIONS]`: `INVULNERABLE = !damage`, `TRAFFIC = traffic`, `NRLAPS = QR.laps`, `OPPONENTS = 1`.
- `[PLAYER]`: `CAR = QR.car`, `DAMAGE = 0`, `MOTOR = BANDEN = ABS = TURBO = VERSNELLINGSBAK = 1`, `POSITION = 4`.
- `[ETAPPE] ETAPPE = track.etappe`.
- `[LEAGUE] LEAGUE = QR.league`.

**TT (PREVIOUS 1):**
- `INVULNERABLE = !damage`, `CAR = TT.car`, `DAMAGE = 0`.
- `TRAFFIC = 0`, `OPPONENTS = 0`.
- All upgrades 1.
- `NRLAPS = 999`.
- `ETAPPE`, `LEAGUE = TT.league`.
- `POLICE = 0`, which overrides the common value.

---

## 10. TfrmTryAgain (tournament; in scope by request) [C]

- **FormShow:**
  1. `pos` = the player's league rank (0x46c8d8).
  2. `lblTooBad = Format(MENUSTRINGS 1, [ORDINALWORDS[pos+1]])`.
  3. `lblGoal = MENUSTRINGS 60`.
  4. `imgTooBad` = `toobad.bmp`.
  5. Focus btnTryAgain.
- **btnTryAgain:** reset the league slot (0x46ca40(state, 0)), clear the league's standings list (+0x18), then → TfrmLeagueMenu.
- **btnExit:** set the league state (+4) to 2, then → TfrmRaceMenu.

---

## 11. Sounds and AVIs

- **AVIs:** only the car AVI (`<MenuData>\<AviFile>.avi`, DFM StopFrame 40) on the QR and TT menus. It plays only when the car is open. [C]
  - Tour 1 AVIs: `mini_1`, `smart_1`, `mg_1`, `z3`, `delorean`, `mpolizei`, `londtaxi`, `jaguar_*`, `aston_*`, `tvr_*`, `rolls`, `porsch_*`, `lotus_*`, `mclar_*`, `lamborg`.
  - Tour 2 AVIs: `01`..`18`, `b1`..`b4`, `x1`, `x2`.
- **Sounds:** no QR/TT/HoF handler plays a TData `wav*` sample directly. [C, by search of TData offsets in the form code]
  - Click sounds come from the button `Definition` (`Data.btnDef`, `btnCheckDef`, `btnRadioDef`, `btnScrLeft/Right`, …), which is generic button code. [I]
  - The exact sample per definition is not traced. [U]

---

## 12. Tour 2 differences

**Code** [C]:
- Every function in this document was diffed between tours (normalised C plus objdump instruction streams).
- The only code difference is that **Tour 2 is compiled without overflow and range checks**: no `jno` + `call 0x402dc0` / `0x402738`, and `dec`/`inc` instead of `sub`/`add 1`.
- The logic, constants, offsets, car tables and MENUSTRINGS ids are identical.

**T2 addresses** [C]:

| Function | T2 address |
|---|---|
| QR read-back | 0x468978 |
| TT read-back | 0x468f08 |
| QR menu Continue / FormShow | 0x46146c / 0x461550 |
| QR SetTrack / SetCar | 0x46166c / 0x4616d0 |
| QR results FormShow | 0x4607ac |
| TT menu FormShow / Continue | 0x45d66c / 0x45d8a8 |
| TT SetTrack | 0x45d6fc |
| TT results FormShow | 0x45e184 |
| TTBonusCar FormShow | 0x4602e8 |
| Bonus1stPlace FormShow | 0x46828c |
| HoF Base FormShow | 0x462194 |
| TrackInfo Load | 0x45cc44 |
| FormatMoney | 0x44ea78 |
| ShowMessage | 0x44ef44 |
| handoff | 0x46c894 |

T2 globals are shifted by −0x1000 (for example, the variant byte is at 0x473aec).

**Variant byte** [C]: Tour 1 = 2, Tour 2 = 3. It is a constant initialised in the exe; no writer was found. It controls:
- Money display: §2.3 (`£` + right-aligned number, vs `n DM` left-aligned with an empty lblPound).
- Track unlock rules: §0.7.

**Data** [C]:

| Item | Tour 1 | Tour 2 |
|---|---|---|
| Tracks | 8 | 9: Dortmund, Dortmund - Frankfurt (highway), Frankfurt, München, München - Wien (highway), Wien, Hamburg, Hamburg - Berlin (highway), Berlin |
| Highway tracks (laps forced 1) | 0 and 6 | 1, 4 and 7 |
| Initially open tracks | 0..5 | 0..6 |
| QRPRIZE | `800,0,0,0,0,0,0,0` | `800,0,0,0,0,0,0`: only 1st place pays 800 in both |
| TTQUALIFY | per Static.ini | different, per Static.ini |
| League track lists and counts | per Static.ini | different; counts 7/8/9 vs Tour 1 6/7/8 |
| Car names, AVIs, prices | lock texts say `pond` | lock texts say `DM`; prices identical |
| MENU.INI | — | id 32 has a trailing space; 50/53 are out of scope |
| MenuCaps.ini | has the TrackInfo `imgOverlay` override | lacks it |
| forms.json | — | identical for every in-scope form; only TFRMGARAGE differs |

---

## 13. Unresolved

1. TT read-back when the tournament garage is empty: the garage-car gate (§1.2 step 6) indexes `Garage.Current`.
2. QRPRIZE / list index for `POSITION > 6`. This should not happen with 7 racers.
3. Opponents with no finish time in `[RACERS]`: how they sort and display ("+ " diff from the leader) is untested.
4. HoF grid column widths (DefaultColWidth of TDaviGraphicGrid) and the generic MenuCaps applier (fonts `Font=1/2`, Left/Top overrides).
5. The button-definition sounds (§11).
6. Exact `IntToStr` behaviour is assumed to be standard: no separators, minus sign for negatives.
7. TrackTxt.ini section matching is case-insensitive [I]. It does not matter in practice: all sections are empty.
