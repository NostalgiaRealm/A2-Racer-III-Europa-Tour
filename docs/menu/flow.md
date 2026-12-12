# A2 Racer III Europa Tour: menu.exe flow and behaviour spec

This spec covers the Delphi 4 menu program of both tours. It is written for the JavaScript reimplementation.

**Status marks**

- **[C] Confirmed:** read from code (Ghidra C cross-checked against `disassembly.asm`/objdump) or from shipped data.
- **[I] Inferred:** follows from standard Delphi 4 VCL behaviour or indirect evidence; not traced in this binary.
- **[U] Unresolved:** evidence missing or contradictory.

**Conventions**

- Addresses are Tour 1 (`original/disc1/Data/MenuData/menu.exe`) unless stated. Tour 2 equivalents are in §14.
- `S<n>` = `menu.ini [MENUSTRINGS] n`.
- "GotoScreen X", "GoBack", "ShowScreen", "HideScreen" refer to the TGameMenuScreen primitives in §3.
- Sound names are TData fields (§4).

Sources:
- `original-game-decompiled/decompiled/game__menu.exe__tour{1,2}/`: `functions/`, `disassembly.asm`, `delphi/forms/*.dfm.txt`
- the original `menu.ini`, `MenuCaps.ini` and `MenuHelp.ini`
- the tour launcher `game__tour-launcher/functions/00401250_*.c`

---

## 1. Process lifecycle and launcher contract

### 1.1 Launcher contract

1. The tour launcher spawns `menu.exe` with `/FirstTime` on the first loop, then `/Default`. [C] (launcher 0x401250; `docs/launch-sequence.md` writes `-FirstTime`, but the binary string is `/FirstTime`)
2. When the menu exits with code **40**, the launcher runs `spel.dat` (the race), then respawns the menu with `/Default`. Any other code ends the loop. [C]

### 1.2 The exit code

The menu writes `menu.ini [GENERAL] EXITCODE` (§2.2) in `TData.DataDestroy`. The process exit code the launcher reads is assumed to be this value. [U]

- No `Halt(ExitCode)` or `ExitProcess` with this value was located in menu.exe.
- The launcher's check of 40 could instead read menu.ini.

Reimplement it as: `EXITCODE` 40 = start race, 255 = quit. See §1.4 for which tour state drives this.

### 1.3 DPR main (entry 0x473158) [C]

1. `Application.Initialize`; `Application.Title := 'A2 Racer III Menu'`.
2. Installs `TM25ExceptionLogger('A2 Racer III tour 1', '1', 'UK')` (Tour 2: `'A2 Racer III tour 2', '1', 'DE'`).
   - It becomes `Application.OnException`.
   - It shows a language-specific "unexpected error… Davi-Service" message and writes a ProgramLog value under HKLM.
   - The web port can replace this with console logging. [C]
3. Uppercases every `ParamStr(i)` and looks for `/DEFAULT` or `/FIRSTTIME`.
   - If neither is present: `ShowMessage('Start het spel op met "A2 Racer III.exe".')` (plain VCL message box), then `Application.Terminate`.
4. Deletes leftover `MenuFont2.dat` and `MenuFont1.dat` (temp font files) if they exist.
5. Creates `frmMain` (TfrmMain), then `Data` (TData data module), then `frmPlayerName` (TfrmPlayerName, auto-created and reused).
6. `frmMain.Visible := True`; `Application.Run`.

### 1.4 Termination

Every intended exit goes through `Application.Terminate`. That frees the data module, so `TData.DataDestroy` (0x44dff8) runs. [C]

`TData.DataDestroy` does the following, in order:

1. Stops the music buffer and frees all sound buffers; releases DirectSound.
2. Saves MENU.INI (`TMenuIni.Save`, 0x44ba8c):
   - writes `[GENERAL] PREVIOUS` and `EXITCODE`
   - writes `[MUSIC] LAST := (LAST + 1) mod COUNT`, so the menu music track advances on **every** menu exit
3. If a savegame exists (`PTR_004750ac` ≠ nil):
   - `FUN_0046d5f0` writes `game.ini` from the savegame (the race-parameter handoff to spel.dat)
   - saves `MenuData\Current.rcr`
4. Saves `Scores.dat` (high scores).
5. `TGameIni` and `TRaserIni` save routines are empty (`RET`). game.ini is written only by step 3; raser.ini is never written by the menu. [C]

Closing frmMain any other way (Alt+F4) also terminates the VCL app and runs DataDestroy, keeping whatever EXITCODE is current (the value loaded from menu.ini, or one set earlier in this session). [I]

---

## 2. Globals, files and ini

### 2.1 Runtime globals (Tour 1 addresses)

| Name | Address | Meaning |
|---|---|---|
| Application | 0x4767ac | VCL app |
| frmMain | 0x4769a0 | TfrmMain |
| Data | 0x476880 | TData data module |
| frmPlayerName | 0x476920 | auto-created modal name dialog |
| SaveGame | 0x476884 | current TSaveGame or nil |
| GameMode (byte) | 0x476888 | 0 = Quick Race, 1 = Time Trial, 2 = Tournament; FormActivate sets 3 = "none" first |
| Static | 0x476b98 | TStatic (Static.ini tables: cars, tracks, leagues) |
| HighScores | 0x476878 | THighScoreFile (`Scores.dat`) |
| MENUSTRINGS | 0x476a04 | 85 strings, `S[id]` at `+(id−1)*4` |
| ORDINALWORDS / ORDINALNUMBERS | 0x476b58 / 0x476b74 | 7 entries each |
| DirectSoundOK (byte) | 0x474ae8 | set when DirectSound was initialised |
| Locale (byte) | 0x474aec | **2 in Tour 1, 3 in Tour 2** (§14) |

### 2.2 Files

All files live in `Data.path` = `ExtractFilePath(ParamStr(0))` = the `MenuData\` folder. [C]

| File | Read | Written |
|---|---|---|
| `MENU.INI` | DataCreate | DataDestroy |
| `game.ini` | DataCreate | DataDestroy (if savegame) |
| `raser.ini` | DataCreate | never |
| `MenuCaps.ini` | every TCaptionForm construction | never |
| `MenuHelp.ini` | TfrmHelp.FormCreate | never |
| `Static.ini` | TStatic | never |
| `Scores.dat` | DataCreate (if present) | DataDestroy |
| `Current.rcr` | §5.2 | DataDestroy |
| `SaveNNNN.rcr` | PlayerMenu | PlayerMenu |
| `bkgr.bmp`, `M_*.wav`, intro AVI | as noted | never |

### 2.3 TMenuIni (load 0x44b7d8, save 0x44ba8c)

| Field | Source | Notes |
|---|---|---|
| +4 FirstTime | **command line**: any ParamStr whose uppercase is `FIRSTTIME`, `-FIRSTTIME` or `/FIRSTTIME` | The `[GENERAL] FIRSTTIME` key is **not read**. [C] |
| +8 ExitCode | `[GENERAL] EXITCODE` (shipped 255) | |
| +0xc Previous | `[GENERAL] PREVIOUS` (shipped 1) | 0 QR, 1 TT, 2 Tournament; drives §5.1 |
| +0x10 TimeFormat | `[FORMAT] TIME` = `%d:%.2d:%.2d` | |
| +0x14 IntroAvi | `[GENERAL] INTROAVI` = `\DATA\INTRO.AVI` | |
| +0x18 / +0x20 / +0x1c | `[MUSIC] 0..COUNT-1`, `COUNT`, `LAST` | |

Other sections:
- `[GENERAL] PATH` is not used by the code paths read. [I]
- `[CONTROLNAMES]` and `[CONTROLKEYS]` are read by StartInfo/Options (§8).

### 2.4 TGameIni (load 0x44bc40): the race result coming back from spel.dat [C]

`[PLAYER]`-type keys:

| Field | Key | Notes |
|---|---|---|
| +4 | ETAPPE | |
| +8 | DAMAGE | |
| +0xc | MONEY | |
| +0x24 | CHECKPOINT_MONEY | |
| +0x28 | RADARBONUS | |
| +0x10 | FINISHED | bool |
| +0x14 | TRACKTIME | |
| +0x18 | POSITION | 0-based |
| +0x20 | LAPCOUNT | |
| +0x1c | `<n>_TIME` keys | lap times list |
| +0x2c / +0x30 | `RACERS COUNT` and racer entries | 3 ints each; the first is stored as `5 − value` and asserted to be within 0..5 |

### 2.5 TSaveGame.Create(name) (0x46cf20) defaults [C]

- per-track best positions = 7 (none)
- settings booleans True; settings values 60, 100, 100, 0
- control type 1 (keyboard)
- keys VK 0x25 Left, 0x27 Right, 0x26 Up, 0x28 Down, 0x11 Ctrl, 0x12 Alt, 0x20 Space; then 0x32

**Settings offsets used by the menu** (relative to the settings record):

| Offset | Meaning |
|---|---|
| +4 | video mode |
| +8 | SFX volume |
| +0xc | music volume |
| +0x14 | SFX on |
| +0x15 | music on |
| +0x18 | show StartInfo |

The full savegame layout is in `docs/menu/data-model.md`.

---

## 3. Screen framework

### 3.1 TfrmMain (container)

- **FormCreate 0x469208** [C]
  - `SetBounds(0, 0, Screen.Width, Screen.Height)`; Caption := Application.Title
  - DFM: `BorderStyle bsNone`, `Color clBlack`
- **FormPaint 0x46ab28** [C]: tiles `imgTile` over the whole client area (desktop backdrop around the 640x480 screens).
- **FormActivate 0x469284**: see §5.1.

### 3.2 TSingletonForm

There is one instance per class, kept in the global list `0x4768c8`. `FUN_0044f6e0(class)` returns the existing instance or creates it (owner Application). [C]

- A screen keeps its state (fields, grid positions) between visits.
- Its OnCreate runs only once.

### 3.3 TCaptionForm (constructor 0x46e27c → 0x46e2e8) [C]

After the DFM loads, `MenuCaps.ini` section `[<ClassName>]` is applied to every component that has a key. Keys per component:

- `.Caption`, `.Hint`, `.Left`, `.Top`
- `.Font` (1 → Data.MenuFont1, otherwise MenuFont2), `.FontSize`, `.FontColor`, `.DisabledFontColor`
- grid `Highlight`/`Header` fonts, `ColWidth<n>`

Both menu fonts get colour `0xF5FFFF` (BGR → RGB #FFFFF5) in DataCreate.

### 3.4 TGameMenuScreen (class 0x4527a4; inherits TCaptionForm → TSingletonForm)

**FormCreate 0x4529c0** [C]
- `Previous(+0x2dc) := nil`
- `SetBounds((Screen.W − 640) div 2, (Screen.H − 480) div 2, 640, 480)`
- `imgBackGround.Align := alClient` and loads `MenuData\bkgr.bmp`
- DFM: `bsNone` 640x480 with `lblTitle` (215,40), `btnHelp` (544,8, Definition btnHelpLeft, TabOrder 0) and `btnContextHelp` (595,8, btnHelpRight, TabOrder 1)
- FormShow and FormDestroy are empty.

**Navigation primitives (virtual)** [C]

| Primitive | Slot / address | Behaviour |
|---|---|---|
| `GotoScreen(Class)` | 0xd4 / 0x452af4 | `t := Singleton(Class); t.Previous := self; t.ShowScreen; self.HideScreen` |
| `GoBack` | 0xd8 / 0x452b28 | `if Previous <> nil then begin Previous.ShowScreen; self.HideScreen end` |
| `HideScreen` | 0xdc / 0x452b4c | `Visible := False; Parent := nil` |
| `ShowScreen` | 0xe0 / 0x452b64 | `Parent := Application.MainForm; Visible := True`; then, if the method pointer at +0x2e0/+0x2e4 is assigned, call it |

Rules for the port:
- Becoming Visible triggers the form's **OnShow**. All per-visit refresh logic lives in FormShow. [I] (VCL)
- Only one screen is visible at a time. Screens are non-modal children of frmMain.
- The only modal windows are TfrmMenuDialog and TfrmPlayerName.
- Previous is a single back-link (not a stack). GotoScreen always overwrites it. [C]
- The +0x2e0 event: no assignment was located in the in-scope code. [U]

**btnHelpClick 0x452a68** [C]
1. `GotoScreen(TfrmHelp)`
2. `Help.SelectTopicByName(self.ClassName)` (0x452508, §10)

**btnContextHelpClick 0x452b9c → 0x44fdd8** [C]
- `Screen.Cursor := crHelp (−20)`
- the TDaviContextHelp component captures the mouse

**TDaviContextHelp (0x44fb04 MouseDown, 0x44fc30 MouseUp)**
- Next mouse-down, if no hint is showing: [C]
  1. find the deepest child control under the cursor
  2. call `OnGetHelp` with defaults w = h = 100
  3. if the text is non-empty, show a THintWindow at the click point, size w x h; flag := showing
- If a hint is showing, the click hides it. [C]
- Either way, `Screen.Cursor := crDefault`. [C]
- MouseUp keeps the capture while the hint is visible. [C]

**ContextHelpGetHelp 0x452ba8** [C]
- text = the control's `Hint` (from MenuCaps `.Hint`)
- width = 200
- height = DrawText-measured height + 12

---

## 4. Audio

### 4.1 DirectSound initialisation

- DirectSound is initialised only when `raser.ini [SOUND] ON <> 0`. This happens in §5.2 and sets `DirectSoundOK`. [C]
- Without it, all SFX and music are silent. [C]

### 4.2 SFX: `PlaySfx(wave)` = 0x44e454 [C]

1. Purges finished one-shot buffers.
2. Plays only if all of these hold:
   - `DirectSoundOK`
   - no savegame, **or** `settings+0x14` (SFX on)
3. Each play is a duplicated buffer (overlapping allowed).
4. Volume: `settings+8` mapped through §4.4 if a savegame exists, otherwise 0 dB.

### 4.3 Music: `StartMusic` = 0x44e1cc [C]

- File = `MenuDir + MusicList[LAST] + '.wav'`. Shipped files: `M_funk`, `M_hop`, `M_remik`, `M_trans`.
- Plays looped: `IDirectSoundBuffer.Play(0, 0, DSBPLAY_LOOPING)`.
- Volume: `settings+0xc` mapped through §4.4, or −10000 (mute) if volume is 0 or `settings+0x15` (music on) is false.
- `0x44e6b8` re-applies the music volume (called from options).
- Music starts only once per process (§5.2) and plays continuously across all screens until exit.
- Track rotation happens on exit (§1.4), so each menu session (each return from a race) plays the next track.

### 4.4 Volume map 0x44e708 [C]

```
att = 100 * 40 ** ((100 - vol) / 100)   // hundredths of dB
```

The result is clamped to the range 100..4000, then negated.

- vol 100 → −100 (−1 dB)
- vol 0 → −4000 (−40 dB)
- Web Audio gain = `10 ** (-att / 2000)`.

### 4.5 Button sounds

Every `TDaviGraphicButton` has a `Definition` (a TDaviGraphicDef component on Data). On each draw-state change the button calls `Definition.OnButtonStateChange(Sender=def, Button, OldState, NewState)`. Data's handlers play a sound only when **NewState = 1 (Down)**, i.e. on press, not on release or click. [C]

| Handler | Address | Definitions | Sound |
|---|---|---|---|
| btnDefButtonStateChange | 0x44e7d4 | btnDef, btnBig, btnBead, btnBeadBig | wavReNo |
| btnHelpLeftButtonStateChange | 0x44e7fc | btnHelpLeft, btnHelpRight | wavHuUi |
| btnValRightButtonStateChange | 0x44e824 | btnValRight, btnValLeft, btnScrLeft, btnScrRight | wavReYe |
| btnRadioDefButtonStateChange | 0x44e84c | btnCheckDef, btnRadioDef, btnTab, btnKeyboard, btnJoystick, btnGamepad, btnSteer | wavReYe |
| btnBrakes / btnTurbo / btnGear / btnMotor / btnTyre | 0x44e874 / 0x44e89c / 0x44e8c4 / 0x44e8ec / 0x44e914 | same-named definitions | wavBrakes / wavTurbo / wavGear / wavMotor / wavTyre |

- WAVs embedded in the DFM: huui, reui, reye, reno, antiblok, motor, versnelbak, banden (see `public/assets/tour1/menu/` extraction). [C]
- External WAVs loaded from MenuData in `0x44e93c` (inside try/except): motor, brakes, gears, turbo, tires, bturbo, welcome1-3, finish1-3. [C]
- Which external WAV overrides which field is outside this document's scope. See data-model.md. [U]
- `btnGetCaptionRect` is empty. [C]

### 4.6 TDaviGraphicButton draw state (0x44a6dc owner-draw) [C]

The state is chosen by the first matching rule:

1. 4 Disabled, if not Enabled
2. 1 Down, if ODS_SELECTED (mouse held on it, or Space held while focused)
3. 3 Hovered, if the mouse is inside (`+0x208`, set by CM_MOUSEENTER/LEAVE)
4. 2 Focused, if ODS_FOCUS or it is the active Default button (`+0x1fc`)
5. 0 Up

Other behaviour:
- The window region comes from the definition's region bitmap (click area = bitmap shape).
- Double-click is converted to a click (WM_LBUTTONDBLCLK → WM_LBUTTONDOWN).
- CM_MOUSEENTER/LEAVE also fire events at +0x214/+0x21c (no menu usage found). [C]

---

## 5. Startup flow

### 5.1 TfrmMain.FormActivate 0x469284 [C]

```
Update;  GameMode := 3
if MenuIni.FirstTime then  MenuIni.FirstTime := False; PlayIntro        // 0x469478
else if not FileExists(MenuDir + 'Current.rcr') then  NewPlayerOrRaceMenu // 0x46936c
else case MenuIni.Previous of
  0: ReturnQuickRace     // 0x4695ac
  1: ReturnTimeTrial     // 0x469b5c
  2: ReturnTournament    // 0x469f14
end   // other values: nothing is shown (empty desktop) [C: no else branch]
```

- FormActivate fires once in practice. Modal dialogs restore focus to the active screen without re-activating frmMain. [I]
- The JS port must run this once at boot.
- Note: `/FirstTime` always plays the intro, even when Current.rcr exists. After the intro, the flow goes to `NewPlayerOrRaceMenu`, never the result screens. [C]

### 5.2 LoadPlayerAndMusic 0x46ac8c [C]

1. If `raser.ini [SOUND] ON <> 0`: initialise DirectSound.
2. `try Data.LoadCurrent(MenuDir + 'Current.rcr')` (0x44e318; creates TSaveGame if nil). A missing file is a no-op inside. [I]
3. `except`:
   1. `DeleteFile(Current.rcr)`
   2. `ShowMessage(<locale text>)` (plain message box). Dutch text for locales 2 and 3: "De gegevens van de speler zijn beschadigd. De gegevens gaan verloren."
   3. `SaveGame := nil`
   4. `NewPlayerOrRaceMenu` (recursive; the reload then finds no file)
   5. **exit without starting music** (the nested call starts it)
4. `StartMusic` (§4.3).

### 5.3 NewPlayerOrRaceMenu 0x46936c [C]

1. `LoadPlayerAndMusic`.
2. If `SaveGame = nil`, prepare frmPlayerName:
   - `btnCancel.Visible := False`
   - `btnOk.Left := (frmPlayerName.Width − btnOk.Width) div 2`
   - `txtPlayerName.Text := S75` ("Speler"); `SelectAll`
3. `repeat frmPlayerName.ShowModal until Trim?(txtPlayerName.Text) <> ''`
   - The test is non-empty text. Whether Trim is applied: [U]. Ok is disabled when the text is empty (§9), so in practice this runs once.
4. `SaveGame := TSaveGame.Create(Text)`.
5. ShowScreen(TfrmRaceMenu), called directly. No previous screen, so `RaceMenu.Previous` stays nil.

### 5.4 PlayIntro 0x469478 [C]

1. `path := MenuDir + ExtractFileName(IntroAvi)` (→ `MenuData\INTRO.AVI`).
2. If it does not exist, try `'<d>:' + IntroAvi` for d = 'c'..'z' (CD-ROM search, e.g. `D:\DATA\INTRO.AVI`).
3. If found: `frmIntro.path(+0x2ec) := path`; ShowScreen(TfrmIntro).
4. Otherwise: `NewPlayerOrRaceMenu`.

Where the AVI actually ships (install manifest lists `Tour N\intro.avi`) is not settled. [U] The port should map this to its own intro asset.

---

## 6. Return-from-race flows

These run when Previous = 0, 1 or 2 and Current.rcr exists. Each first calls `LoadPlayerAndMusic`. [C]

### 6.1 ReturnQuickRace 0x4695ac (Previous = 0) [C]

1. `GameMode := 0`.
2. `frmMain+0x2d8 := QRState(+0x4c).track(+8)`; `frmMain+0x2dc := QRState.group(+5)`.
3. If `not GameIni.FINISHED` → ShowScreen(**TfrmQuickRaceMenu**). Race aborted, back to setup.
4. Otherwise:
   1. Update the per-track best position (initial 7) and build sorted race results.
   2. `Assert(LAPCOUNT = QR laps)`.
   3. Record lap times. Insert high scores **unless car index = 7**.
   4. `money += Static.prize[POSITION]` (Static+0x20 table).
   5. Next screen:
      - `POSITION = 0` and the previous best ≠ 0 (first win on this track) → **TfrmBonus1stPlace**
      - else, if the high-score table changed → **TfrmHallOfFameFlow**
      - else → **TfrmQuickRaceResultsMenu**

### 6.2 ReturnTimeTrial 0x469b5c (Previous = 1) [C]

1. `GameMode := 1`. Track and group from TTState(+0x50). `TTState.laps := LAPCOUNT`.
2. If `laps = 0` → **TfrmTimeTrialMenu**.
3. Otherwise:
   1. Record and sort lap times.
   2. If the best lap is below the Static qualification time (0x4707d8), mark the track qualified.
   3. High scores, unless car 7.
   4. Next screen:
      - all tracks qualified and bonus car (group 0, car 9) not owned → **TfrmTTBonusCar**
      - else, if high score changed → **TfrmHallOfFameFlow**
      - else → **TfrmTimeTrialResults**

### 6.3 ReturnTournament 0x469f14 (Previous = 2) [C]

1. `Assert(garage non-empty)`.
2. `group := TournamentState(+0x48).group(+4)`; `track := standings[group].track(+8)`; `GameMode := 2`.
3. If `not FINISHED` → **TfrmLeagueMenu**.
4. Otherwise:
   1. Build track standings. `Assert(LAPCOUNT = league laps)`. Add league points.
   2. `leagueDone := (rank(0x46c8d8) <= league+0x44) and (track is the last one)`. If done: `standings.state(+4) := 2`. [C] (meaning of league+0x44: probably the qualifying rank [U])
   3. Store checkpoint and radar counts at state +0x18/+0x1c.
   4. `radarMoney := league+0x4c * radarCount`; `prize := leaguePrize[position]`.
   5. Write `frmLeagueResults2Flow`: +0x360 oldMoney, +0x364 prize, +0x368 radarMoney.
   6. `money := old + prize + radarMoney + CHECKPOINT_MONEY`; `car.damage := DAMAGE`.
   7. High scores (laps and total), unless car 7.
   8. `LeagueMenu+0x341 := 0`.
   9. Next screen:
      - leagueDone and group = 2 → **TfrmFinishedTournament**
      - leagueDone (other group) → `LeagueMenu+0x341 := 1`, then **TfrmFinishedLeague1**
      - not done and no high-score change → **TfrmLeagueResults1Flow**
      - else → **TfrmHallOfFameFlow**
5. Debug: if the player name is `debugger23`, extra ShowMessage diagnostics ("lapcount = %d", etc.). Not needed in the port. [C]

All result screens are ShowScreen'd directly (Previous = nil). Their own Continue buttons lead onward; they are outside this document. [C]

---

## 7. TfrmRaceMenu (class 0x467b20): main hub

**Components** (DFM + MenuCaps)

| Component | Field | Position | Definition | TabOrder | Notes |
|---|---|---|---|---|---|
| btnTimeTrial | 0x2e8 | 215,102 100x50 | btnDef | 0 | |
| btnQuickRace | 0x2f8 | 215,158 100x50 | btnDef | 1 | |
| btnTournament | 0x2ec | 330,102 299x105 | btnBig | 2 | |
| btnOptions | 0x2f0 | 10,360 | btnDef | 3 | |
| btnExit | 0x2f4 | 10,415 | btnDef | 4 | **Cancel = True** |

- btnHelp (TabOrder 5) and btnContextHelp (6) have `TabStop = False`.
- Player box: `grdPlayerInfo`/`imgOverlay` at 215,320 414x86 with `lblPlayerName` 235,380, `lblMoney` 392,380 and `imgCar` 531,376 60x18.
- Captions come from `MenuCaps.ini [TfrmRaceMenu]` (title "Race Menu", "Huidige speler", "Naam", …).

**FormShow 0x467e40** [C]
- `lblPlayerName.Caption := SaveGame.name`
- `lblMoney.Caption := FormatMoney(SaveGame.money)` (§14)
- `imgCar.Picture := Static car bitmap (+0x98)` of the current car, or cleared if the garage is empty
- `btnTournament.SetFocus`

**Handlers** [C]

| Handler | Behaviour |
|---|---|
| btnTimeTrialClick 0x467f50 | `GameMode := 1`; GotoScreen(TfrmTimeTrialMenu) |
| btnQuickRaceClick 0x467e18 | `GameMode := 0`; GotoScreen(TfrmQuickRaceMenu) |
| btnTournamentClick 0x467f38 | `GameMode := 2`; GotoScreen(TfrmTournamentMenu) |
| btnOptionsClick 0x467e30 | GotoScreen(TfrmOptionsMenuSide) |
| btnExitClick 0x467dd0 | `MenuIni.ExitCode := 255` (set **before** the question); `if Dialog(S31 "Wil je echt stoppen? ", Yes/No, wrap) = mrYes then Application.Terminate` |

If the player answers No to the exit question, EXITCODE stays 255 for the session. It is overwritten only when a race is started. [C]

There is no Player button on RaceMenu. TfrmPlayerMenu is reached from Options (`TfrmOptionsMenuBase.btnPlayerClick` 0x45c4e8 → GotoScreen(TfrmPlayerMenu)). [C]

---

## 8. Race start and TfrmStartInfo

### 8.1 Starting a race (handlers in out-of-scope forms) [C]

| Handler | PREVIOUS set |
|---|---|
| TfrmQuickRaceMenu.btnContinueClick 0x461e20 | 0 |
| TfrmTimeTrialMenu.btnContinueClick 0x45e06c | 1 |
| TfrmLeagueMenu.btnContinueClick 0x466dc0 | 2 |

Each handler, after passing its own validation dialogs (§11):
1. sets `MenuIni.Previous` as in the table and `MenuIni.ExitCode := 40`
2. then:
   - if `settings+0x18` (show StartInfo) is false → `Application.Terminate`
   - else → GotoScreen(**TfrmStartInfo**)

The Exit/Back buttons of QuickRaceMenu, TimeTrialMenu, LeagueMenu and TournamentMenu do GotoScreen(TfrmRaceMenu). [C]

### 8.2 TfrmStartInfo (class 0x45a1cc)

**Components**

| Component | Position | Notes |
|---|---|---|
| btnOptions | 10,305 | TabOrder 0 |
| btnBack | 10,415 | TabOrder 1, **Cancel = True** |
| btnContinue | 10,360 | TabOrder 2 |
| chkDontShow | 225,420 | TDaviGraphicCheckBox, btnCheckDef, TabStop False |
| grdKeys | 226,111 394x141 | RowHeight 35 |
| imgControl | 389,312 81x73 | |
| lblVideomode | 389,267 | |

**FormShow 0x45a730** [C]
- `imgControl` from `controls+0x20`: 1 `keyboard1.bmp`, 2 `gamepad1.bmp`, 3 `joystick1.bmp`, 4 `steer1.bmp` (MenuData)
- `chkDontShow.Checked := not settings+0x18`
- Reads `[CONTROLNAMES]` UP, DOWN, LEFT, RIGHT, EXTRA1, EXTRA2, EXTRA3, and `[CONTROLKEYS]` `n=<vk>,<name>` (n ≤ 99, range-checked in Tour 1)
- Current key codes from `controls+4 … +0x1c` (7 keys)
- `lblVideomode` from `settings+4`: 0 → S77, 1 → S78, 3 → S79; **2 leaves the previous caption** [C]
- `btnContinue.SetFocus`

**grdKeysDrawCell 0x45a554** [C]
- 4 columns: col 0 and col 2 show action names, col 1 and col 3 show key names.
- Cols 2/3 use index row+4.
- In key names, `Numeric Keypad` is replaced by `(Num)`.

**Handlers** [C]

| Handler | Behaviour |
|---|---|
| btnOptionsClick 0x45a500 | GotoScreen(TfrmOptionsMenuSide) |
| btnContinueClick 0x45a510 | `Application.Terminate` (EXITCODE is already 40 → race) |
| btnBackClick 0x45a520 | GoBack (to the QR/TT/League menu). **EXITCODE stays 40** (original quirk) |
| chkDontShowClick 0x45a52c | `settings+0x18 := not chkDontShow.Checked` |

---

## 9. TfrmPlayerName (class 0x45addc): auto-created modal

**DFM**
- `bsNone`, 361x192, `poScreenCenter`, `Image1` background
- `lblEnterName` (0,0 361x57)
- `txtPlayerName` TEdit (84,64 193x21, white, TabOrder 0)
- `btnOk` (115,151 47x30, btnBead, **Default**, ModalResult 1)
- `btnCancel` (167,151 80x30, btnBeadBig, **Cancel**, ModalResult 2)

**Handlers** [C]

| Handler | Behaviour |
|---|---|
| FormShow 0x45af94 | `PlaySfx(wavReYe)`; `btnOk.Enabled := Text <> ''`; focus edit; SelectAll |
| txtPlayerNameChange 0x45b02c | `btnOk.Enabled := Text <> ''` |
| FormClose 0x45b084 | `PlaySfx(wavReUi)` |

Callers configure the following before ShowModal (state persists between uses because the form is reused):

| Caller | btnCancel | btnOk.Left | Text | Caption |
|---|---|---|---|---|
| NewPlayerOrRaceMenu (§5.3) | hidden | centred | S75 | (DFM 'New Player') |
| PlayerMenu.btnNewPlayer | visible | 91 | '' | unchanged |
| PlayerMenu.btnChangeName | **unchanged** | **unchanged** | current name | S13 "Naam wijzigen" (invisible: bsNone) |

The edit's MaxLength: [U] (savegame shortstring capacity in data-model.md).

---

## 10. TfrmHelp (class 0x451f40)

**Fields:** grdHelpTopics 0x2ec, memHelpText 0x2f0, topics TList 0x2f8, current index 0x2fc.

**DFM**
- grid 176,90 157x300 (RowHeight 24) on a black Shape
- memHelpText TMemo 368,88 225x305 (black, bsNone)
- btnExit "Terug" 10,415 (btnDef, **not** Cancel)
- btnHelp/btnContextHelp `Visible = False`

**FormCreate 0x4521b8** [C]
1. Inherited create.
2. Read `MenuHelp.ini [TOPICS] Count`.
3. For i in 0..Count−1: split value `i` on ',' into `item.title(+4)` and `item.section(+8)`.
4. Second pass: each `item.text(+0xc)` := raw text lines of section `[<section>]`, read with a raw-section reader (0x44c53c), so blank lines and formatting are kept.
5. `grid.RowCount := Count`.

Shipped topics: 0 Het verhaal/HelpOnStory, 1 Race Menu/TfrmRaceMenu, 2 Toernooi/TfrmTournamentMenu, 3 Garage/TfrmGarage, 4 Quick Race/TfrmQuickRaceMenu, 5 Tijdrit/TfrmTimeTrialMenu, 6 Hall Of Fame/TfrmHallOfFame, 7 Opties Menu/TfrmOptionsMenuSide, 8 Credits/Credits.

**SelectTopic(i) 0x4525b4** [C]
- If `i <> current` and `0 <= i < Count`:
  1. `current := i`; `grid.Row := i`
  2. grid scroll-into-view (0x451e58) [I]
  3. memo `Clear`; `memo.Lines.Text := item.text`
  4. two further memo virtual calls (0xcc, 0xc8) with 0, likely SelStart/SelLength := 0 (scroll to top) [I]

**Handlers**

| Handler | Behaviour |
|---|---|
| FormShow 0x4526d8 | memo font := menu font, size 8; `current := −1`; `SelectTopic(0)` [C] |
| SelectTopicByName(cls) 0x452508 | first topic whose `UpperCase(section) = UpperCase(cls)` → SelectTopic; no match → stays on topic 0 [C] |
| grdHelpTopicsClick 0x452644 | `SelectTopic(grid.Row)` [C] |
| grdHelpTopicsDrawCell 0x45265c | if row < Count: font = highlight font when selected, else normal; draw `item.title` via grid text helper 0x451cf4 [C] |
| scrHelpTopicsChange 0x452658 | empty [C] |
| btnExitClick 0x4521ac | GoBack [C] |

Call order on Help: GotoScreen → FormShow selects topic 0 → btnHelpClick then selects the caller's class topic.

Class-name matching:
- Only screens whose class name equals a section get their own topic. E.g. `TfrmHallOfFameFlow` ≠ `TfrmHallOfFame`, so it shows topic 0.
- `TfrmOptionsMenuSide` matches; `TfrmLeagueMenu` and `TfrmStartInfo` do not. [C] (string compare)

---

## 11. TfrmMenuDialog: `MenuDialog(text, buttons, wordWrap) : ModalResult` (0x44f148)

**DFM**
- `bsNone`, 361x192, `poScreenCenter`, `Image1` background
- `lblDialogText` (24,16 313x113)
- Buttons, all Top = 151:

| Button | Left | Size | Caption | Definition | Default | ModalResult |
|---|---|---|---|---|---|---|
| btnOk | 64 | 47x30 | Ok | btnBead | **Default** | 1 |
| btnCancel | 120 | 80x30 | Annuleren | btnBeadBig | — (**no Cancel=True**) | 2 |
| btnYes | 208 | 47x30 | Ja | btnBead | **Default** | 6 |
| btnNo | 267 | 47x30 | Nee | btnBead | — | 7 |

**Behaviour** [C]
1. A new instance is created each call (owner nil), shown with ShowModal, then freed.
2. `lblDialogText.Caption := text`; `lblDialogText.WordWrap := wordWrap (flags bit0)`.
3. All four buttons are hidden; those in `buttons` are shown (bit0 Ok, bit1 Cancel, bit2 Yes, bit3 No).
4. `total := Σ visible widths`; `x := (Width − total) div 2`.
5. Buttons are placed in the order **Ok, Yes, No, Cancel**: `btn.Left := x; x := x + btn.Width − 1`. The 1-px overlap is intentional; the bead graphics share an edge.
6. `ActiveControl := btnOk` if visible; then `btnYes` if visible (the last one wins).
7. `PlaySfx(wavReYe)` before ShowModal; `PlaySfx(wavReUi)` after it returns.
8. WM_NCHITTEST → HTCAPTION: the dialog can be dragged anywhere. [C] (dyn_0084)

**Button-set constants:** Ok = 0x01, Yes|No = 0x0C, Cancel|Yes|No = 0x0E.

**Call sites (all in Tour 1 and Tour 2)** [C]

| Caller | Text | Buttons | Wrap | Result handling |
|---|---|---|---|---|
| RaceMenu.btnExit | S31 | Yes/No | 1 | Yes → Terminate |
| PlayerMenu.btnNewPlayer | S14 | Cancel/Yes/No | 1 | §12 |
| PlayerMenu.btnDeletePlayer | Format(S15, name) | Yes/No | 1 | §12 |
| PlayerMenu.btnSave | S47 | Ok | 1 | §12 |
| PlayerMenu.btnLoad | S16 | Cancel/Yes/No | 1 | §12 |
| PlayerMenu.btnLoad | Format(S17, name) | Yes/No | 1 | §12 |
| QuickRaceMenu.btnContinue | S18 (car locked) / S32 (track locked) | Ok | 0 | blocks start |
| TimeTrialMenu.btnContinue | S32 / S18 | Ok | 0 | blocks start |
| TimeTrialMenu.imgSaluteDblClick | literal text, not a MENUSTRINGS id | Ok | 1 | — |
| LeagueMenu.btnContinue | S2 (no car) / S30 (car not allowed in group) | Ok | 1 | blocks start |
| LeagueMenu.btnRestart | S3 | Yes/No | 1 | Yes → restart group |
| TournamentMenu league 2/3 buttons | Format(S27, …) | Ok | 1 | locked group |
| ShowRoom.btnBuyCar | S22 (no money) Ok; S40 Yes/No | | 1 | |
| Garage.btnSellCar | S4 Ok; S39 Yes/No | | 1 | |
| Garage.btnBuyTuneUp | S64 (engine before turbo), S5 (no money) | Ok | 1 | |

---

## 12. TfrmPlayerMenu (class 0x45b130)

**Reached from:** Options → btnPlayer (GotoScreen).

**Fields:** btnNewPlayer 0x2e8, btnSave 0x2ec, btnChangeName 0x2f0, btnDeletePlayer 0x2f4, grdSaveGames 0x300, btnLoad 0x304, grdCurrent 0x30c, btnOk 0x310, Scrollbar 0x320, saves TStringList 0x32c, `playerChanged` byte 0x330.

**Components**

| Button | Position | TabOrder | Notes |
|---|---|---|---|
| btnNewPlayer | 10,140 | 0 | |
| btnSave | 10,195 | 1 | |
| btnLoad | 10,250 | 2 | |
| btnChangeName | 10,305 | 3 | |
| btnDeletePlayer | 10,360 | 4 | |
| btnOk | 10,415 | 5 | **Cancel = True**, caption "Ok" |

- `grdSaveGames` 224,114 370x222 (RowHeight 28, OnDblClick = btnLoadClick)
- `Scrollbar` 605,110 (btnScroll)
- `grdCurrent` 226,422 401x35

**FormCreate 0x45bd64 / FormDestroy 0x45bd84:** create/free the saves list. [C]

**FormShow 0x45b744** [C]
1. `playerChanged := 0`; Rescan; Refresh; `btnNewPlayer.SetFocus`.
2. Column widths: grdCurrent 146/130/70; grdSaveGames 97/123/70/73.

**Rescan 0x45bbf4** [C]
- `FindFirst(MenuDir + 'save*.rcr')`. For each match, open the file by **bare `SearchRec.Name`** (relative to the CWD) and read a 0x38-byte header.
- Keep the entry if the header starts with shortstring `#3'RCR'`.

Header layout:

| Offset | Content |
|---|---|
| +0 | `#3'RCR'` |
| +4 | name (shortstring) |
| +0x28 | money |
| +0x2c | group |
| +0x2d | car |
| +0x30 | TDateTime |

- Opening by bare name requires CWD = MenuData. [I]
- The launch doc says the CWD is Data\. [U] The port should use the save directory directly.

**Refresh 0x45ba78** [C]
- `grdSaveGames.RowCount` and `Scrollbar.Max` from the save count
- `btnDeletePlayer/btnLoad.Enabled := count > 0`
- `btnChangeName/btnSave.Enabled := SaveGame <> nil`

**grdSaveGamesDrawCell 0x45b8d8** [C], for rows < count:

| Column | Content |
|---|---|
| 0 | name, align 0 |
| 1 | FormatMoney(money), align 2 |
| 2 | car bitmap (`Static.group[+0x2c].car[+0x2d].bmp(+0x98)`), drawn at `x = rect.Left + (rectW − bmpW) div 2`, `y = rect.Top` |
| 3 | `DateToStr(date)`, align 2 |

- Font: grid highlight font (+0x140) when the cell is selected, else the normal font.
- Align codes are passed to grid text helper 0x451cf4; the exact meaning of 2 (centre or right) is [U].

**grdCurrentDrawCell 0x45bf4c** [C], if SaveGame exists:

| Column | Content |
|---|---|
| 0 | name |
| 1 | money |
| 2 | current car bitmap, if the garage count > 0, at x = centred + 24 |

**Handlers** [C]

**btnNewPlayerClick 0x45b4f4**
```
r := mrNo
if SaveGame <> nil and SaveGame.dirty(+0x58) then
  r := Dialog(S14, Cancel|Yes|No)
  if r = mrYes then SaveAsNew   // 0x45b4b4: update car, Data.SaveNew (first free SaveNNNN.rcr)
if r <> mrCancel then
  txtPlayerName.Text := ''; btnCancel.Visible := True; btnOk.Left := 91
  if frmPlayerName.ShowModal = mrOk then
    ctrls := SaveGame.Controls; SaveGame.Free
    SaveGame := TSaveGame.Create(Text); SaveGame.Controls := ctrls
    playerChanged := 1
Rescan; Refresh
```

**btnChangeNameClick 0x45b654**
- `Text := SaveGame.name`; `frmPlayerName.Caption := S13`; ShowModal
- Ok → `SaveGame.name := Text`; Refresh
- Cancel visibility and Ok position are left as the last use set them.

**btnDeletePlayerClick 0x45b800**
- `Dialog(Format(S15, row.name), Yes|No)`
- Yes → `DeleteFile(file)`; Rescan; Refresh

**btnSaveClick 0x45bdac**
- Only if SaveGame exists: if the garage is empty → `Dialog(S47, Ok)`; else SaveAsNew
- Then Rescan; Refresh

**btnLoadClick 0x45be0c** (also grid double-click)
```
r := mrNo
if dirty then r := Dialog(S16, Cancel|Yes|No); if r = mrYes then Data.SaveNew; Rescan; Refresh
if r <> mrCancel then
  if Dialog(Format(S17, row.name), Yes|No) = mrYes then
    Data.LoadCurrent(file); grdCurrent.Invalidate; playerChanged := 1
```

**btnOkClick 0x45c0d8**
- `playerChanged` → GotoScreen(TfrmRaceMenu)
- else → GoBack (to Options)

**ScrollbarChange 0x45c0fc:** `grdSaveGames.TopRow := Scrollbar.Position`.

---

## 13. TfrmIntro (class 0x4688xx; FormShow 0x4689f8)

**DFM**
- KeyPreview = True
- btnHelp/btnContextHelp hidden
- `MenuIntro: TMediaPlayer` (field 0x2e8, OnNotify)

**FormShow 0x4689f8** [C]
```
MenuIntro.FileName := path; Open; Display := self; DisplayRect := ClientRect (640x480)
Notify := True; Play
on exception: PostMessage(Handle, WM_USER(0x400))
SetFocus
```

**Handlers** [C]

| Handler | Behaviour |
|---|---|
| FormKeyDown 0x468acc / FormMouseDown 0x468b34 (any key, any button) | if `Mode = mpPlaying` then Stop (Notify fires and finishes the intro), else Finish |
| MenuIntroNotify 0x468be0 | if `Mode = mpStopped` then Finish (0x468b9c) |
| dyn_0400 (WM_USER) 0x468bfc | Finish (playback failed) |
| Finish 0x468b9c | if `Mode in [mpOpen, mpStopped]` then Close; HideScreen; `NewPlayerOrRaceMenu` |

The intro plays without music: music starts in `LoadPlayerAndMusic`, after the intro. [C]

---

## 14. Locale byte, money format and Tour 2 differences

### 14.1 Locale byte 0x474aec

**FormatMoney 0x44ee04**, by locale:

| Locale | Format |
|---|---|
| 0 | `'£ ' + IntToStr(n)` |
| 1 | `IntToStr(n) + ' ' + 'DM'` |
| 2 | `'£ ' + n` |
| 3 | `n + ' DM'` |
| 4 | `n + ' F'` |

Bytes are cp1252, so `£` = 0xA3. [C]

- The corrupt-player message (§5.2) uses English for 0, German for 1, Dutch for 2 and 3, English for 4. [C]
- So locale 2 = Dutch text with pounds (England tour) and 3 = Dutch text with marks (Germany tour). [I] (derived from both tables)
- Also used, outside this document's scope: split currency labels (0x44ec7c, the prefix/suffix flag in Garage/ShowRoom/League screens) and `ShowRoom.FormShow` (`locale in [1, 3]` branch). [C]

### 14.2 Tour 2 (`original/disc2/Data/MenuData/Menu.exe`)

Method:
- every named method of both binaries was compared by size
- all in-scope methods were compared as normalised instruction streams (absolute addresses masked; `sub r,1`/`dec r`, overflow-check `jno`+call and range-check sequences ignored)

**Differences** [C]
- Strings: exception logger `'A2 Racer III tour 2', '1', 'DE'`; locale byte **3** (→ money "n DM").
- **No logic differences** in:
  - TfrmMain (all handlers, FormActivate)
  - the flow functions
  - TfrmIntro, TfrmRaceMenu, TfrmStartInfo, TfrmPlayerName, TfrmPlayerMenu, TfrmHelp
  - TGameMenuScreen, TSingletonForm, TCaptionForm, TMenuIni, TData (create/destroy, all sound handlers, PlaySfx, StartMusic, the volume map)
  - MenuDialog, TSaveGame.Create, FormatMoney (same jump table)
- Tour 1 is compiled with overflow and range checking ($Q+ $R+); Tour 2 without. This only matters on errors (Tour 1 raises ERangeError/EIntOverflow → exception logger). [C]
- DFMs: only `TFRMGARAGE` differs (out of scope). [C]
- Data files:
  - `Menu.ini` S32 has a trailing space; S50 "7 etappes" (T1 6); S53 "8 etappes" (T1 7)
  - `MenuCaps.ini`: Tour 1 has two extra lines, `imgOverlay.Left=88` and `imgOverlay.Top=160` (around line 1009)
  - `MenuHelp.ini` line 72 differs
  - The port must load each tour's own ini files. [C]

**Tour 2 addresses (in-scope)** [C]

| Function | Tour 1 | Tour 2 |
|---|---|---|
| FormActivate | 0x469284 | 0x46865c |
| PlayIntro | 0x469478 | 0x468848 |
| NewPlayerOrRaceMenu | 0x46936c | 0x468744 |
| LoadPlayerAndMusic | 0x46ac8c | 0x469fc8 |
| ReturnQuickRace | 0x4695ac | 0x46897c |
| ReturnTimeTrial | 0x469b5c | 0x468f08 |
| ReturnTournament | 0x469f14 | 0x4692a4 |
| MenuDialog | 0x44f148 | 0x44ef44 |
| PlaySfx | 0x44e454 | 0x44e288 |
| StartMusic | 0x44e1cc | 0x44e008 |
| VolumeMap | 0x44e708 | 0x44e524 |
| FormatMoney | 0x44ee04 | 0x44ec00 |
| TSaveGame.Create | 0x46cf20 | 0x46c1d4 |
| RaceMenu.FormShow | 0x467e40 | 0x46724c |
| RaceMenu.btnExitClick | 0x467dd0 | 0x4671dc |
| StartInfo.FormShow | 0x45a730 | 0x45a08c |
| PlayerMenu.btnNewPlayerClick | 0x45b4f4 | 0x45ae34 |
| PlayerMenu.btnLoadClick | 0x45be0c | 0x45b718 |
| Help.FormCreate | 0x4521b8 | 0x451d60 |
| GameMenuScreen GotoScreen/GoBack/Hide/Show | 0x452af4… | 0x452670 / 0x4526a4 / 0x4526c8 / 0x4526e0 |
| Intro.FormShow | 0x4689f8 | 0x467de0 |

Global pointers verified: Data `0x474d78 → 0x473d78`, locale `0x474e2c → 0x473e2c` (→ byte 0x473aec), SaveGame `0x4750ac → 0x4740ac`.

---

## 15. Cheats (TfrmMain.PopupMenu)

| Item | Handler | Effect |
|---|---|---|
| "All cars available" | 0x46abec | unlocks every car |
| "Get (a lot of) money" | 0x46ac3c | `money := 600000` (0x46d520) |
| "All tracks available" | 0x46ac50 | unlocks all Quick Race tracks |

**Unreachable in the shipped build** [C]:
- the frmMain DFM has no `PopupMenu` property and no ShortCuts
- no code reads `frmMain+0x2c4` (the PopupMenu field)
- all screens are separate forms with their own (absent) PopupMenu

The only documented cheat (`Ctrl+Space+I` invulnerability) belongs to spel.dat, not the menu. The port may expose the three as a debug option.

---

## 16. Keyboard and focus

All key handling is standard VCL dialog-key processing. No in-scope form overrides KeyDown, except TfrmIntro (any key). TDaviGraphicButton overrides no CM_DIALOGKEY/CM_DIALOGCHAR: its dynamic methods are 0xBC2B/0xBC2C, 0xB00C, 0xB00E, 0xB013, 0xB014, 0x0203, 0x0014 and 0x4400-0x4403. [C]

| Key | Behaviour |
|---|---|
| **Tab / Shift+Tab** | Moves focus through controls with TabStop in TabOrder (orders in §7–§12). Help buttons have TabStop False. [I] (VCL) |
| **Arrow keys** | TButton descendants do not claim arrow keys (`DLGC_WANTARROWS` not set), so the form's CM_DIALOGKEY treats Left/Up as previous and Right/Down as next TabStop control, in tab order like Tab. [I] (VCL TWinControl.CMDialogKey → SelectNext) Exceptions: TEdit in PlayerName (arrows move the caret); TDaviGraphicGrid is a graphic control with mouse-only selection, with no key handlers (row = Y div RowHeight + TopRow on left-button down/move). [C] |
| **Enter** | Clicks the **focused** button, else the **Default** button (if it CanFocus). Default buttons exist only in TfrmPlayerName (btnOk) and TfrmMenuDialog (btnOk, btnYes). On screens without a Default button, Enter clicks the focused button (via `FActive` = focused). [I] (VCL TButton) |
| **Space** | Clicks the focused button (BS_PUSHBUTTON); shows state 1 Down while held → press sound. [I] |
| **Escape** | Clicks the visible, enabled button with `Cancel = True`: RaceMenu.btnExit (→ exit question), StartInfo.btnBack, PlayerMenu.btnOk, PlayerName.btnCancel (if visible; when hidden in §5.3, Escape does nothing). Help (btnExit is not Cancel) and **MenuDialog** (btnCancel has no Cancel flag) ignore Escape. [C] (DFM flags) / [I] (VCL dispatch) |

Initial focus per screen [C]:

| Screen | Initial focus |
|---|---|
| RaceMenu | btnTournament |
| StartInfo | btnContinue |
| PlayerMenu | btnNewPlayer |
| PlayerName | txtPlayerName |
| MenuDialog | Yes if present, else Ok |
| Intro | form |
| Help, out-of-scope screens | not set here (VCL picks the first TabStop control, or keeps the previous focus) [I] |

Focus state 2 (Focused) is drawn for the focused button. The default-active state (+0x1fc) is drawn on the Default button while no other button has focus. [C] (draw rules) / [I] (VCL FActive)

---

## 17. Navigation graph

Notation:
- `→G` = GotoScreen (sets target.Previous := source)
- `→S` = direct ShowScreen (Previous unchanged)
- `↩` = GoBack
- `[M]` = modal
- `✕n` = Application.Terminate with EXITCODE n

```
START (menu.exe /FirstTime|/Default)
 └ frmMain.FormActivate
    ├ FirstTime ───────────────→S Intro ──(end/key/click/error)──┐
    ├ no Current.rcr ─────────────────────────────────────────────┤
    │                                                             ▼
    │                                         NewPlayerOrRaceMenu
    │                           (no player → [M] PlayerName, no Cancel, loop until non-empty)
    │                                                             │
    │                                                             →S RaceMenu
    ├ PREVIOUS=0 → !FINISHED →S QuickRaceMenu
    │              FINISHED  →S Bonus1stPlace | HallOfFameFlow | QuickRaceResultsMenu
    ├ PREVIOUS=1 → laps=0    →S TimeTrialMenu
    │              laps>0    →S TTBonusCar | HallOfFameFlow | TimeTrialResults
    └ PREVIOUS=2 → !FINISHED →S LeagueMenu
                   FINISHED  →S FinishedTournament | FinishedLeague1 | LeagueResults1Flow | HallOfFameFlow

RaceMenu
 ├ TimeTrial   →G TimeTrialMenu      (GameMode 1)
 ├ QuickRace   →G QuickRaceMenu      (GameMode 0)
 ├ Tournament  →G TournamentMenu     (GameMode 2)
 ├ Options     →G OptionsMenuSide
 ├ Exit/Esc    EXITCODE:=255; [M] Dialog S31 Yes/No → Yes ✕255 | No stay
 ├ Help        →G Help (topic TfrmRaceMenu)
 └ ?           context-help hint mode

QuickRaceMenu / TimeTrialMenu / LeagueMenu  (out of scope)
 ├ Continue: validation [M] Dialog(Ok) on failure;
 │           else PREVIOUS:=0/1/2, EXITCODE:=40;
 │           settings.showStartInfo ? →G StartInfo : ✕40
 └ Exit →G RaceMenu      (TournamentMenu → LeagueMenu flow is out of scope)

StartInfo
 ├ Continue  ✕40
 ├ Back/Esc  ↩ (to the race-setup screen; EXITCODE stays 40)
 ├ Options   →G OptionsMenuSide
 └ chkDontShow toggles settings.showStartInfo

OptionsMenuSide/Base (out of scope)
 ├ Player →G PlayerMenu
 └ (back: GoBack, so it returns to RaceMenu or StartInfo)

PlayerMenu
 ├ NewPlayer  [M] Dialog S14 (C/Y/N) → [M] PlayerName (with Cancel)
 ├ Save       [M] Dialog S47 (no car) | save new file
 ├ Load/dblclk[M] Dialog S16 (C/Y/N) → [M] Dialog S17 (Y/N) → load
 ├ ChangeName [M] PlayerName
 ├ Delete     [M] Dialog S15 (Y/N)
 └ Ok/Esc     playerChanged ? →G RaceMenu : ↩

Help: Back ↩ (Escape ignored)
Every screen with visible btnHelp: Help →G Help, then select the topic by class name
```

Notes:
- After `PlayerMenu →G RaceMenu`, `RaceMenu.Previous = PlayerMenu`. RaceMenu never calls GoBack, so this is harmless. [C]
- Options reached from StartInfo and then PlayerMenu → RaceMenu leaves EXITCODE = 40 and PREVIOUS set. A later RaceMenu Exit resets it to 255. Any other termination path, e.g. Alt+F4, would launch a race. [I]

---

## 18. Unresolved

1. How the launcher obtains 40: the process exit code versus reading menu.ini EXITCODE. No `Halt(ExitCode)` was located in menu.exe.
2. TGameMenuScreen event at +0x2e0/+0x2e4 (called after ShowScreen): no assignment found in scope.
3. Working directory at runtime (MenuData vs Data). The save scan opens files by bare name.
4. Intro AVI location in the shipped install (`MenuData\INTRO.AVI` or a CD path `\DATA\INTRO.AVI`).
5. `LeagueMenu+0x341` (set to 1 before FinishedLeague1) and `Static league+0x44` (rank threshold): meaning belongs to the league screens.
6. Whether NewPlayerOrRaceMenu's non-empty test trims whitespace; PlayerName edit MaxLength.
7. Text-alignment code 2 in grid text helper 0x451cf4 (centre or right).
8. External WAV to TData field mapping in 0x44e93c (which DFM-embedded sounds get replaced).
9. Locale meaning (2 = NL/£, 3 = NL/DM) is derived from code tables, not from a symbol name.
