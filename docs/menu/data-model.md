# A2 Racer III menu.exe: data model, persistence and race handoff

Scope: the Delphi 5 menu program (`Data/MenuData/menu.exe` Tour 1, `Menu.exe` Tour 2). The doc covers the in-memory data model, every file it reads or writes, the handoff to the race executable and how results are read back.

Evidence: addresses are Tour 1 VAs from `original-game-decompiled/decompiled/game__menu.exe__tour1/` (Ghidra listing). Gaps that Ghidra left undisassembled were read with objdump. Tour 2 addresses are listed in the [Tour 2 differences](#tour-2-differences) section.

Labels:
- **[C] Confirmed**: read directly from code or file bytes.
- **[I] Inferred**: consistent with code and data, but the purpose or name is interpreted.
- **[U] Unresolved**: not established.

Source-file names come from embedded assert strings (`C:\frits\M25 Autobahn\Source\{PlayerData,HighScoreData,MenuIni,FormMain}.pas`). They show the menu is shared with M25 Racer / Autobahn Raser.

Decoder: `docs/menu/decode_menu_data.py` (read-only; `scores <Scores.dat>` / `save <file.rcr>`).

London Racer `SaveHandler.cpp` (`research/external/london-racer-menu`) was consulted only as a hint. It describes a different game's save layout. Where its layout disagrees with menu.exe (TTournamentState / TLeagueStandings sizes, the block after the standings), menu.exe wins. Nothing in this doc relies on it.

---

## 1. Conventions in the binary

| Item | Fact | Evidence | |
|---|---|---|---|
| TIniFile vtable | +0 ReadString, +4 WriteString, +8 ReadInteger, +0xC WriteInteger, +0x10 ReadBool, +0x14 WriteBool | call sites throughout | C |
| TSafeIniFile (class var 0x44b020) | A missing section or key raises `"%s", Section [%s] does not exist` / `Identifier ... does not exist` (0x44b2e8) | 0x44b2e8 | C |
| Plain TIniFile (0x446b84) | Used for the handoff writes, so missing keys are created | 0x46d5f0 | C |
| TIniObject slots | [0] Load(ini), [1] Save(ini), [2] Create; 0x44b648 LoadFromFile (via TSafeIniFile), 0x44b6d4 SaveToFile | | C |
| TDataObject slots | vmt_000 Create, vmt_004 Assign, vmt_008 SaveToStream, vmt_00C LoadFromStream | delphi_classes.json | C |
| Stream helpers | 0x447a98 ReadInt32, 0x447aa4 Read 33 bytes, 0x447ab0 ReadByte; 0x447abc / 0x447ac8 / 0x447ad4 the writes; 0x410f4c ReadBuffer, 0x410fc8 WriteBuffer | | C |
| TDataList (+4 item class, +8 TList) | stream = int32 count + items (each item's vmt_008) | 0x447f8c | C |
| TIntegerList | int32 count + int32[count] | 0x448648 | C |
| TBooleanList | int32 count + uint8[count] | 0x4489f0 | C |
| ShortString[32] | 33 bytes: length byte + 32 chars (cp1252), unused tail = garbage/zero | 0x447aa4 | C |
| "byte as int32" | Many byte fields are streamed as int32 (only the low byte is used on load) | e.g. 0x46cc68 | C |
| Dirty flag | Every setter compares, stores, then calls 0x46ce18 (TSaveGame class var 0x46b39c), which sets the Modified flag | 0x46ce18 | C |
| Asserts | 0x403a20(msg, file, line) = Delphi `Assert` failure | | C |
| File streams | TFileStream class 0x447884; load mode 0 (fmOpenRead), save mode 0xFFFF (fmCreate) | 0x44d4fc / 0x44d58c, 0x46d2c4 / 0x46d410 | C |

Globals: 0x474d78 → TData (0x476880); 0x474fb0 → TStatic; 0x474d70 → THighScoreFile; 0x4750ac → current TSaveGame (nil = no player); 0x474ccc → "sound available" bool; 0x474ce0 → results-mode byte (0 QR, 1 TT, 2 tournament, set in 0x4695ac / 0x469b5c / 0x469f14) [C].

---

## 2. Program start and command line

Entry point 0x473158 [C]:
- The command line must contain `/DEFAULT` or `/FIRSTTIME`. Otherwise the menu shows `Start het spel op met "A2 Racer III.exe".` and terminates. The launcher always starts it with one of the two.
- Application title `A2 Racer III Menu`. The menu loads `MenuFont1.dat` / `MenuFont2.dat` if present.
- Call 0x472130 with `'UK'`, `'1'`, `'A2 Racer III tour 1'` (Tour 2: `'DE'`, `'A2 Racer III tour 2'`). Purpose [U] (likely a registry or CD-check identity).

`TfrmMain.FormActivate` 0x469284 is the dispatcher [C]:
1. If `MenuIni.FirstTime`: clear the flag and run 0x469478, the intro. That plays `base + INTROAVI`; otherwise it tries drives `c:`..`z:` + INTROAVI; otherwise it goes to the new-game flow.
2. Else, if `Current.rcr` is missing: 0x46936c (no player → name entry loop → `TSaveGame.CreateNew`), then show TfrmRaceMenu.
3. Else dispatch on `MenuIni.PREVIOUS`: 0 → 0x4695ac (Quick Race result), 1 → 0x469b5c (Time Trial result), 2 → 0x469f14 (Tournament result). Each one first loads Current.rcr through 0x46ac8c.

0x46ac8c loads Current.rcr with 0x44e318 [C]. On any exception it does the following:
- deletes Current.rcr;
- shows `Playerfile was corrupt. Current playerdata is lost.` (Dutch: `De gegevens van de speler zijn beschadigd. De gegevens gaan verloren.`, depending on the language byte 0x474e2c);
- sets SaveGame to nil and runs 0x46936c.

Note [C]: `PREVIOUS` is read even when `EXITCODE` was 255. The result branches run whenever Current.rcr exists and FirstTime is false. They gate on `game.ini [PLAYER] FINISHED` (QR, tournament) or on `LAPCOUNT` (TT).

---

## 3. TData (TDataModule, instance size 0x12C)

| Off | Meaning | Type | |
|---|---|---|---|
| 0x48..0x10C | DFM components (Music … wavTUTires sound objects) | TComponent refs | C |
| 0x110 | Base path = ExtractFilePath(ParamStr(0)) (the MenuData folder) | AnsiString | C |
| 0x114 | TGameIni (`game.ini`) | object | C |
| 0x118 | TMenuIni (`MENU.INI`) | object | C |
| 0x11C | TRaserIni (`raser.ini`) | object | C |
| 0x120 | TList of active sound-play objects | TList | C |
| 0x124 / 0x128 | DirectSound interfaces, released with IntfClear 0x40515c | IUnknown | I |

**DataCreate 0x44dd60** [C], in this order:
1. Create the ini objects. Load `MENU.INI`, `game.ini`, `raser.ini` through TSafeIniFile, so any missing key aborts.
2. Create TStatic and load it via 0x471028(base).
3. Create THighScoreFile (0x44d3c4). If `Scores.dat` exists, load it (0x44d4fc) inside try/except.
4. Set SaveGame := nil.

game.ini is therefore read once at menu start. That single read is the result read-back.

**DataDestroy 0x44dff8** [C], in this order:
1. Save `MENU.INI` (TMenuIni.Save). TGameIni.Save (0x44c180) and TRaserIni.Save (0x44c3ac) are empty.
2. If SaveGame exists: write the race handoff 0x46d5f0 (it returns immediately unless EXITCODE = 40), then save `Current.rcr` (0x46d410).
3. Save `Scores.dat` (0x44d58c), then free everything.

The handoff and every save happen at menu shutdown. Nothing is written when a menu button is pressed.

Other TData methods [C]:
- **0x44e1cc PlayMusic**: plays `MENU.INI [MUSIC] <LAST>` + `.wav` with the volume from Settings.
- **0x44e318 LoadGame(file)**: creates the TSaveGame if nil, then calls 0x46d2c4.
- **0x44e388 SaveAs**: saves to the first free `Save%.4d.rcr` for n = 0..9999 (n = 10000 if all exist).
- **0x44e454**: plays a sound effect.
- **0x44e6b8**: sets the music volume.
- **0x44e708**: converts a menu volume v (0..100) to DirectSound attenuation:
  - x = (100−v)/100 · (log10 4000 − log10 100) + log10 100
  - att = −Trunc(10^x), clamped to [−4000, −100]
  - music off gives −10000.

---

## 4. INI files

### 4.1 MENU.INI (TMenuIni, size 36): Load 0x44b7d8, Save 0x44ba8c

| Off | Section / key | Read | Written | Meaning | |
|---|---|---|---|---|---|
| +4 | (command line) | start | — | FirstTime = any ParamStr (upper-cased) equal to `FIRSTTIME`, `-FIRSTTIME` or `/FIRSTTIME`. The INI key `[GENERAL] FIRSTTIME` is **not read**. | C |
| +8 | [GENERAL] EXITCODE | start (default 0) | exit | 40 = start a race, 255 = quit (see 4.4) | C |
| +0xC | [GENERAL] PREVIOUS | start | exit | Game mode of the last or next race: 0 QR, 1 TT, 2 Tournament | C |
| +0x10 | [FORMAT] TIME | start | — | Time format string (`%d:%.2d:%.2d`) | C |
| +0x14 | [GENERAL] INTROAVI | start | — | Intro AVI path (`\DATA\INTRO.AVI`) | C |
| +0x18 | [MUSIC] 0..COUNT-1 | start | — | Music names (no extension) | C |
| +0x20 | [MUSIC] COUNT | start | — | | C |
| +0x1C | [MUSIC] LAST | start | exit | Track to play. Saved as (LAST+1) mod COUNT, so it rotates once per menu run | C |
| — | [GENERAL] PATH | not read | — | | C |
| — | [ORDINALWORDS], [ORDINALNUMBERS], [MENUSTRINGS], [CONTROLNAMES], [CONTROLKEYS] | read by other units (MenuStrings object 0x474f60, the controls form) | — | UI text, key tables (`count=56`, `n=VK,Name`; `*`-prefixed lines are disabled entries) | C (keys present) / I (reader not traced) |

Save order: PREVIOUS, EXITCODE, MUSIC LAST [C].

### 4.2 raser.ini (TRaserIni, size 24): Load 0x44c1fc

| Off | Key | Meaning | |
|---|---|---|---|
| +4 | [HELPDESK] DEBUGON | bool | C |
| +8 | [PROGRAM] VERSION | | C |
| +0xC | [PROGRAM] NAME | `M25 Racer` (T1) / `Autobahn Raser II` (T2) | C |
| +0x14 | [SOUND] ON | default 1; drives the "sound available" global | C/I |
| +0x10 | [MUSIC] 0..COUNT-1 | TStringList | C |

The handoff also **writes** to raser.ini (see 5).

### 4.3 game.ini read-back (TGameIni, size 52): Load 0x44bc40, Save is a no-op

| Off | Section / key | Meaning | |
|---|---|---|---|
| +4 | [ETAPPE] ETAPPE | track id raced | C |
| +8 | [PLAYER] DAMAGE | car damage after the race | C |
| +0xC | [PLAYER] MONEY | | C (read, not used by read-back) |
| +0x10 | [PLAYER] FINISHED | ReadBool; false means the race was aborted | C |
| +0x14 | [PLAYER] TRACKTIME | player total time (ms) | C |
| +0x18 | [PLAYER] POSITION | player finish position, **0-based** (0 = 1st) | C (0 triggers the "1st place" form) |
| +0x20 | [PLAYER] LAPCOUNT | number of completed laps | C |
| +0x24 | [PLAYER] CHECKPOINT_MONEY | money from checkpoints | C |
| +0x28 | [PLAYER] RADARBONUS | number of radar bonuses (multiplied by the league's RADARBONUS value) | C |
| +0x2C | [RACERS] COUNT | opponent count | C |
| +0x1C | [PLAYER] LAP_<i>_TIME, i = 1..LAPCOUNT, only if the key exists | TIntegerList of player lap times (ms) | C |
| +0x30 | [RACERS] `<i>=a,b,c`, i = 0..COUNT-1 | TList of 12-byte records: rec[0] = 5−a (assert `racer index out of bounds: %d` unless 0..5; MenuIni.pas), rec[1] = b position, rec[2] = c time ms | C |

Accessors: 0x44bc04 racer count, 0x44bc0c racer record, 0x44bc34 lap time [C]. rec[0] is used as the car index into `Static.League[l].Car[]` for the driver name [C]. The meaning of the "5−a" remap is [I]: the race's opponent slot order is reversed.

Keys in the shipped game.ini that the menu neither reads nor writes [C, no string refs]:
- `[ETAPPE] british`
- `copland`
- `checkpoint_speed`
- `DAMAGE_MESH`, `DAMAGE_VALUE`
- `[RACERS] DAMn/VALn`
- `[BEST TIMES]`
- all `[OPTIONS]`/`[GFX OPTIONS]` keys except those in section 5.

### 4.4 EXITCODE and where the menu exits with 40

| Setter | Sets | |
|---|---|---|
| TfrmQuickRaceMenu.btnContinueClick 0x461e20 | PREVIOUS = 0, EXITCODE = 40 | C |
| TfrmTimeTrialMenu.btnContinueClick 0x45e06c | PREVIOUS = 1, EXITCODE = 40 | C |
| TfrmLeagueMenu.btnContinueClick 0x466dc0 | PREVIOUS = 2, EXITCODE = 40 | C |
| TfrmRaceMenu.btnExitClick 0x467dd0 | EXITCODE = 255, then a confirm dialog (mrYes = 6 → Application.Terminate) | C |

After setting 40, the menu either:
- shows TfrmStartInfo (class var 0x45a180) when `Settings.ShowStartInfo` (+0x18) is set; or
- calls Application.Terminate (0x443d0c).

Termination then runs DataDestroy, which writes the handoff and the saves.

The process exit code is [U]: no write to System.ExitCode was found. The launcher is expected to read `MENU.INI [GENERAL] EXITCODE`: 40 → run the race (`spel.dat`) and then restart the menu with `/DEFAULT`; 255 → quit. The launcher side is [I] and lives outside menu.exe; ARII_starter.cpp, a third-party hint, does exactly this.

---

## 5. Race handoff: 0x46d5f0 (called from DataDestroy, only when EXITCODE = 40)

The handoff writes `base + "Game.ini"` with a plain TIniFile (keys are created if missing) [C]. "Settings", "Controls" and so on below are TSaveGame sub-objects (section 6).

**All modes:**

| Section | Key | Value |
|---|---|---|
| PLAYER | MONEY | SaveGame.Money (+0x2C) |
| OPTIONS | POLICE | Settings+0x16 (bool) |
| INPUT | DEVICE | Controls+0x20 (value 4 is written as 3) |
| INPUT | LEFT / RIGHT / UP / DOWN | Controls +0xC / +0x10 / +4 / +8 |
| INPUT | EXTRA1 / EXTRA2 / EXTRA3 | Controls +0x14 / +0x18 / +0x1C |
| INPUT | SENSITIVITY | Controls+0x24 |

**Mode 0, Quick Race** (state = SaveGame+0x4C):
- OPTIONS INVULNERABLE = !Settings+0x19
- PLAYER CAR = state.car; DAMAGE = 0
- OPTIONS TRAFFIC = Settings+0x1A
- PLAYER MOTOR / BANDEN / ABS / TURBO / VERSNELLINGSBAK = 1
- OPTIONS NRLAPS = state.laps
- ETAPPE ETAPPE = Static.Track[state.track].ID (+0x28)
- LEAGUE LEAGUE = state.league
- OPTIONS OPPONENTS = 1; PLAYER POSITION = 4

**Mode 1, Time Trial** (state = SaveGame+0x50):
- OPTIONS INVULNERABLE = !Settings+0x19
- PLAYER CAR = state.car; DAMAGE = 0
- OPTIONS TRAFFIC = 0; OPPONENTS = 0
- upgrades = 1; NRLAPS = 999
- ETAPPE = Track[state.track].ID; LEAGUE = state.league
- OPTIONS POLICE = 0

**Mode 2, Tournament** (l = TournamentState.current, t = LeagueStandings[l].currentSlot):
- PLAYER POSITION (start grid) = 6 if the league has no points entries yet; otherwise 0x46c8d8 = the player's current league rank
- OPTIONS INVULNERABLE = 0
- PLAYER CAR = GarageCar.car (+0xE); DAMAGE = GarageCar.damage (+4)
- OPTIONS TRAFFIC = 1
- Upgrades from GarageCar+8..+0xC: MOTOR = [0], BANDEN = [1], TURBO = [2], ABS = [3], VERSNELLINGSBAK = [4]
- NRLAPS = League[l].laps[t]
- ETAPPE = Track[League[l].trackIdx[t]].ID
- LEAGUE = l
- PLAYER CHECKPOINT_VALUE = League[l].CHECKPOINTVALUE (+0x48)
- OPPONENTS = 1; POLICE = 1

Then it writes `base + "Raser.ini"` [C]:
- **[PROGRAM] RESOLUTION** = Settings+4.
- **[SOUND] MUSICVOLUME** = Settings+0x15 ? f(Settings+0xC) : 0.
- **SFXVOLUME** = Settings+0x14 ? f(Settings+8) : 0.
- **POLICEVOLUME** = Settings+0x17 ? f(Settings+0x10) : 0.
- f(v) = clamp(100 − Trunc(10^(2·(100−v)/100)), 1, 100) (0x46b83c; getters 0x46b908 / 914 / 920).

Path note:
- [C] `base` is the directory of the running exe (0x444120 = ParamStr(0), then 0x407fa0 = ExtractFilePath). MENU.INI, game.ini, raser.ini, Static.ini, Car_cfg.ini, Scores.dat and the .rcr files are all opened in that one folder, and the TSafeIniFile loads abort if game.ini or raser.ini are missing there.
- On the CD, MENU.INI sits in `Data/MenuData` while game.ini and raser.ini sit in `Data`. So the menu cannot run from the CD layout as-is; the installed layout must flatten them into one folder [I].
- Supporting evidence for that [I]: the Win10 fix notes refer to `menu.exe` in the install folder. The third-party `research/external/ARII-Toolkit/src/ARII_starter.cpp` starts `menu.exe /firsttime` and then `/default` in the same folder, reads `[GENERAL] EXITCODE` and starts the race on 40. That source is a hint only.
- The installer copy list is [U] in this doc.

---

## 6. TSaveGame: Current.rcr and Save####.rcr

TSaveGame (class var 0x46b39c, instance 0x5C). Save 0x46d410: sets the magic, opens fmCreate, calls vmt_008 0x46d4bc. Load 0x46d2c4: vmt_00C 0x46d3b0, then clears the dirty flag (0x46d51c) [C].

On load, if sound is unavailable, Settings +0x15, +0x14, +0xC, +8 and +0x10 are zeroed. Otherwise the music volume is applied [C].

The magic is written (0x46d457) but **never compared** (it is the only reference to 0x52435203). Corrupt or short files fail only through the stream read exception (see 0x46ac8c) [C].

### 6.1 Stream layout

| Stream off | Size | Field (object off) | Meaning | |
|---|---|---|---|---|
| 0x00 | 4 | +0x04 | Magic 0x52435203 (`03 'R' 'C' 'R'`) | C |
| 0x04 | 33 | +0x08 | Player name ShortString[32]. SetName 0x46d588 truncates to 12 chars | C |
| 0x25 | 3 | +0x29 | Alignment padding (memory garbage) | C |
| 0x28 | 4 | +0x2C | Money int32. SetMoney 0x46d520 also unlocks the QR cars 0..5 of leagues 0..2 whose price ≤ money | C |
| 0x2C | 1 | +0x30 | byte, setter 0x46d2bc (caller 0x45b4b4) | U |
| 0x2D | 1 | +0x31 | byte | U |
| 0x2E | 2 | +0x32 | padding | C |
| 0x30 | 8 | +0x34 | TDateTime (double, days since 1899-12-30) of the last save (Now) | C |

The 0x38-byte header above is copied raw from +4..+0x3B. After it, the sub-objects follow in this order [C]:

**TGarage (+0x3C; vmt_00C 0x46b634)**

| Stream | Field | |
|---|---|---|
| int32 | selected car index (+8) | C |
| int32 + n × 15 bytes | TDataList of TGarageCar | C |

**TGarageCar (15 bytes; 0x46b4b4)**

| Stream | Field | |
|---|---|---|
| int32 | +4 damage | C |
| 5 × u8 | +8..+0xC tune-ups: [0] motor, [1] tires (BANDEN), [2] turbo, [3] brakes (ABS), [4] gears | C (handoff bit mapping) |
| u8 | +0xD league | C |
| u8 | +0xE car index (0..9 within the league) | C |

**TSettings (+0x40; 0x46b74c)**. The stream order is not the field order:

| Stream | Field | |
|---|---|---|
| int32 | +4 resolution (0 = 320×200, 1 = 640×480, 2 = 3D; MENUSTRINGS 44–46 / 77–79) | C / I |
| int32 | +8 SFX volume | C |
| int32 | +0xC music volume | C |
| int32 | +0x10 police volume | C |
| u8 | +0x14 SFX on | C |
| u8 | +0x15 music on | C |
| u8 | +0x16 police in race | C |
| u8 | +0x1A traffic | C |
| u8 | +0x18 show start-info screen | C |
| u8 | +0x19 damage on (INVULNERABLE = !this) | C |
| u8 | +0x17 police sound on | C |

**TControls (+0x44; 0x46bacc)**: 9 × int32 = +4 UP, +8 DOWN, +0xC LEFT, +0x10 RIGHT, +0x14 EXTRA1 (turbo), +0x18 EXTRA2 (handbrake), +0x1C EXTRA3 (horn), +0x20 device, +0x24 sensitivity. Key values are VK codes [C]. Turbo, handbrake and horn are [I], from MENU.INI [CONTROLNAMES].

**TTournamentState (+0x48, size 32; 0x46cc68)**

| Stream | Field | |
|---|---|---|
| int32 (low byte) | +4 current league 0..2 | C |
| 3 × u8 | +5..+7 league open flags (new game: [0] = 1) | C / I |
| 3 × TLeagueStandings | +8, +0xC, +0x10 | C |
| int32 | +0x18 CHECKPOINT_MONEY of the last tournament race (set from game.ini in 0x469f14) | C |

+0x1C holds the radar bonus count from the last race (game.ini RADARBONUS). It is **not saved** [C].

**TLeagueStandings (size 32; 0x46c990)**

| Stream | Field | |
|---|---|---|
| int32 (low byte) | +4 league state; 2 = finished (set in 0x469f14 when the last track is done and rank ≤ LeagueQualify); 0 on new game; other values U | C / U |
| int32 | +8 current track slot (setter 0x46ca40 asserts `Trackindex out of bounds`) | C |
| 10 × u8 | +0xC per-slot flags (get 0x46c614, set 0x46ca24); new game sets some to 1 | U (meaning) |
| TDataList | +0x18 TTrackStandings, one per completed track slot (appended by 0x469f14) | C |
| TDataList | +0x1C TRacerLeaguePoints, rebuilt by 0x46c820 and sorted descending by points (0x46c810) | C |

**TTrackStandings (0x46c3c4)**: TDataList of TRacerResults (+4), sorted by time, then TIntegerList (+8) of player lap times [C]. 0x46c344 returns the player's index (the last entry with `is_player`), which is the player's finishing place by time [C].

**TRacerResults (size 52; 0x46c0b4)**

| Stream | Field | |
|---|---|---|
| u8 | +4 is_player | C |
| int32 | +8 position from game.ini (setter 0x46c17c) | C |
| int32 | +0xC time ms (setter 0x46c1d4; sort key of comparator 0x4691f8) | C |
| u8, u8 | +0x10 league, +0x11 car | C |
| 33 | +0x12 name ShortString[32] (opponents: Car_cfg DriverName; player: player name) | C |

**TRacerLeaguePoints (size 12; 0x46c458)**: int32 points (+4), u8 is_player (+0xA), int32 league (+8 byte), int32 car (+9 byte) [C]. Points are summed by 0x46c6bc from `Static.LeaguePoints[pos]` (0x470e54) [C].

**TQRTTState (16 bytes; 0x46bcac)**. There are two instances: +0x4C Quick Race and +0x50 Time Trial.

| Stream | Field | |
|---|---|---|
| int32 (low byte) | +4 car | C |
| int32 (low byte) | +5 league | C |
| int32 | +8 track index (into Static.Tracks) | C |
| int32 | +0xC laps (QR: chosen laps, new game 3; TT: overwritten with game.ini LAPCOUNT after each TT race) | C |

**TQRTTResults (+0x54, size 56; 0x46bf04)**

| Stream | Field | |
|---|---|---|
| 30 × u8 | +4 CarOpen[3 leagues][10 cars] (0x46bec8 get, 0x46bf9c set) | C |
| TBooleanList | +0x24 track open per track (new game: true for the first count−2) | C / I |
| TIntegerList | +0x28 best QR position per track, 0-based, 7 = none (lowered in 0x4695ac) | C |
| TBooleanList | +0x2C TT qualified per track (set when the best lap < TTQualify time) | C |
| TDataList | +0x30 last QR result table (TRacerResults, sorted by time) | C |
| TIntegerList | +0x34 last QR/TT lap times (TT: sorted ascending) | C |

+0x58 holds the Modified flag. It is not saved [C].

### 6.2 New game: TSaveGame.CreateNew 0x46cf20 (assert `Player must have a name.`)

All [C]:
- **Garage**: one car (league 0, car 0), selected.
- **Per league l**:
  - standings flags set via 0x46ca24;
  - CarOpen[l][0] = CarOpen[l][1] = 1;
  - LeagueStandings[l].state = 0.
- **Track lists** are initialised as in 6.1. League 0 is opened (+5 = 1). Standings[0] flag 0 = 1.
- **QR**: laps = 3. Money = 0 (via SetMoney, which unlocks every car priced ≤ 0).
- **Settings**:
  - start-info, traffic, music, police, police sound, damage and SFX on;
  - music volume 60, SFX 100, police 100;
  - resolution 0.
- **Controls**: device 1, LEFT 37, RIGHT 39, UP 38, DOWN 40, EXTRA1 17 (Ctrl), EXTRA2 18 (Alt), EXTRA3 32 (Space), sensitivity 50.

### 6.3 Shipped sample

No `Current.rcr` or `Save*.rcr` ships on either disc. The `.rcr` files found elsewhere on the system are RedCat or A2 Racer 4 saves, not this format. `decode_menu_data.py save` implements 6.1 but is **unverified against a real file** [U]. Produce one by running the menu (copy of MenuData, Wine) and decode it to close this.

---

## 7. Scores.dat: THighScoreFile

- **THighScoreFile** (0x44d3c4 Create): 3 × TLeagueHighScore at +4/+8/+0xC. On Create, each league gets `Static.TrackCount` empty TTrackHighScore entries (0x470e7c). Save 0x44d58c → vmt_008 0x44d4d0; Load 0x44d4fc → vmt_00C 0x44d4ac [C].
- **TLeagueHighScore** (0x44d2e4): +4 TDataList of TTrackHighScore [C].
- **TTrackHighScore** (0x44d014): +4 best-lap list, +8 best-total list. Both are TDataLists of THighScore, kept sorted ascending by time (comparator 0x4691e8) and truncated to 3 (0x4480b8). The `BestLapList.Count out of range.` assert (HighScoreData.pas) requires 0..3 [C].
- **THighScore** (0x44cf6c save / 0x44cfb4 load): +4 name ShortString[32], +0x25 league (u8), +0x26 car (u8), +0x28 time ms. +0x2C "new" flag, not saved (cleared by 0x44d134; tested by 0x44d224 laps / 0x44d264 totals) [C].

File layout [C, verified: both shipped files parse to exactly EOF]:
```
repeat 3 (league 0..2):
  int32 trackCount
  repeat trackCount:
    int32 n; n × { name[33], int32 league, int32 car, int32 time }   ; best laps
    int32 n; n × { ... }                                              ; best totals
```
Each THighScore entry is 45 bytes. T1: 3 × (4 + 8 × (4 + 3·45 + 4 + 3·45)) = 6684 bytes ✓. T2: 9 tracks → 7518 bytes ✓.

Shipped data notes [C]:
- All entries are developer placeholder names.
- Some lists are not sorted (e.g. T1 L2 T2 totals). The game would only re-sort a list once it inserts into it.
- T1 L1 T1 has lap times larger than total times (the swapped values ship as-is).
- T1 L1 T6 totals contain 34:59.80.

Times below are shown as m:ss.cc.


#### Tour 1 (`disc1/Data/MenuData/Scores.dat`, 6684 bytes, 8 tracks per league)

| L | T | Best laps (name time car) | Best totals (name time car) |
|---|---|---|---|
| 0 | 0 | Gijs 3:38.30 c4, Jack 3:48.30 c4, Igor 3:58.83 c0 | Frits 3:38.30 c4, Andre 3:48.83 c4, Byron 3:58.93 c0 |
| 0 | 1 | Remi 2:33.50 c4, Jeroen 2:43.50 c2, Cameron 2:53.50 c4 | Hidde 5:09.00 c4, Jelle 5:19.00 c2, Remi 5:29.00 c4 |
| 0 | 2 | Frits 1:58.20 c4, Gijs 2:08.20 c4, Andre 2:18.20 c2 | Jack 3:58.40 c4, Byron 4:08.40 c4, Hidde 4:18.40 c2 |
| 0 | 3 | Jeroen 3:38.30 c2, Cameron 3:48.30 c2, Byron 3:58.30 c0 | Jelle 3:36.60 c2, Igor 3:46.60 c2, Andre 3:56.60 c0 |
| 0 | 4 | Jack 1:56.50 c4, Gijs 1:57.00 c0, Jelle 1:57.50 c4 | Frits 3:55.00 c4, Marwijn 3:56.00 c0, Cameron 3:58.00 c2 |
| 0 | 5 | Jeroen 2:51.20 c4, Igor 2:56.20 c4, Remi 2:56.20 c2 | Marwijn 5:44.40 c4, Jack 5:54.40 c4, Hidde 5:54.40 c2 |
| 0 | 6 | Serge 2:51.20 c4, Remi 2:56.20 c4, Byron 2:56.20 c0 | Marwijn 5:44.40 c4, Jack 5:54.40 c4, Hidde 5:54.40 c0 |
| 0 | 7 | Jelle 2:37.20 c4, Serge 2:37.20 c4, Gijs 2:37.20 c4 | Igor 5:16.40 c4, Frits 5:16.40 c4, Andre 5:16.40 c4 |
| 1 | 0 | Jeroen 3:19.80 c4, Cameron 3:20.30 c2, Remi 3:20.50 c4 | Marwijn 3:19.80 c4, Serge 3:29.80 c2, Frits 3:30.00 c4 |
| 1 | 1 | Gijs 5:09.00 c4, Jeroen 5:09.50 c0, Igor 5:09.80 c2 | Andre 2:08.90 c4, Cameron 2:09.90 c0, Marwijn 2:10.00 c2 |
| 1 | 2 | Jelle 1:35.10 c4, Hidde 1:35.60 c0, Serge 1:35.75 c2 | Byron 3:12.20 c4, Jack 3:19.20 c0, Remi 3:22.20 c2 |
| 1 | 3 | Frits 1:26.81 c4, Gijs 1:26.91 c2, Andre 1:27.81 c4 | Jack 3:00.28 c4, Byron 3:01.28 c2, Hidde 3:10.28 c4 |
| 1 | 4 | Jeroen 2:19.30 c4, Cameron 2:19.90 c2, Marwijn 2:20.30 c4 | Jelle 3:23.40 c4, Igor 3:33.40 c2, Serge 3:35.40 c4 |
| 1 | 5 | Remi 2:12.30 c2, Jack 2:13.30 c4, Byron 2:13.70 c2 | Frits 4:26.60 c2, Gijs 4:29.60 c4, Andre 4:29.65 c2 |
| 1 | 6 | Hidde 3:19.80 c4, Jelle 3:19.90 c2, Igor 3:20.80 c4 | Jeroen 3:19.80 c4, Cameron 34:59.80 c2, Marwijn 6:39.80 c4 |
| 1 | 7 | Serge 2:19.30 c4, Igor 2:19.30 c4, Jelle 2:19.30 c0 | Marwijn 4:40.60 c4, Cameron 4:40.60 c4, Jeroen 4:40.60 c0 |
| 2 | 0 | Gijs 3:08.20 c4, Byron 3:08.90 c2, Jeroen 3:08.99 c2 | Andre 3:08.20 c4, Cameron 3:09.20 c2, Jelle 3:18.20 c2 |
| 2 | 1 | Gijs 2:00.40 c2, Byron 2:00.60 c4, Jeroen 2:00.80 c0 | Andre 6:04.20 c2, Cameron 6:04.90 c4, Jelle 6:05.20 c0 |
| 2 | 2 | Gijs 1:33.20 c2, Byron 1:33.90 c4, Jeroen 1:33.99 c4 | Andre 4:42.60 c2, Cameron 4:43.60 c4, Jelle 4:43.00 c4 |
| 2 | 3 | Gijs 1:28.62 c4, Byron 1:29.62 c4, Jeroen 1:29.92 c2 | Andre 2:57.85 c4, Cameron 2:59.95 c2, Jelle 2:59.99 c4 |
| 2 | 4 | Gijs 1:35.50 c2, Byron 1:35.90 c4, Jeroen 1:36.50 c4 | Andre 4:49.50 c2, Cameron 4:50.00 c4, Jelle 5:00.50 c4 |
| 2 | 5 | Gijs 2:10.90 c4, Byron 2:11.00 c4, Jeroen 2:16.90 c0 | Andre 6:35.70 c4, Cameron 6:38.70 c4, Jelle 6:45.70 c0 |
| 2 | 6 | Igor 3:08.20 c4, Byron 3:08.80 c2, Jelle 3:08.90 c4 | Frits 3:08.20 c4, Jack 3:09.80 c2, Remi 3:09.90 c4 |
| 2 | 7 | Peter 2:12.50 c4, Byron 2:12.70 c2, Jeroen 2:12.90 c4 | Andre 6:40.50 c4, Cameron 6:41.50 c2, Jelle 6:41.80 c4 |

#### Tour 2 (`disc2/Data/MenuData/Scores.dat`, 7518 bytes, 9 tracks per league)

| L | T | Best laps (name time car) | Best totals (name time car) |
|---|---|---|---|
| 0 | 0 | Cameron 2:57.07 c4, Marco 3:06.04 c4, Remi 3:13.09 c0 | Cameron 5:56.14 c4, Marco 6:14.08 c4, Remi 6:28.18 c0 |
| 0 | 1 | Serge 2:54.01 c5, Serge 2:55.07 c4, Gijs 2:57.03 c4 | Serge 2:54.01 c5, Serge 2:55.07 c4, Gijs 2:57.03 c4 |
| 0 | 2 | Marwijn 2:49.04 c4, Gijs 2:51.00 c5, Sandro 2:55.01 c4 | Marwijn 5:40.08 c4, Gijs 5:44.00 c5, Sandro 5:52.02 c4 |
| 0 | 3 | Remi 3:03.03 c5, Bone 3:09.07 c4, Gijs 3:19.01 c4 | Remi 6:08.06 c5, Bone 6:20.14 c4, Gijs 6:40.02 c4 |
| 0 | 4 | Michael 2:28.06 c5, Marwijn 2:32.02 c5, Michael 2:37.00 c5 | Michael 2:28.06 c5, Marwijn 2:32.02 c5, Michael 2:37.00 c5 |
| 0 | 5 | Andre 2:54.07 c5, Gijs 2:53.07 c4, Jelle 2:48.09 c4 | Andre 5:50.14 c5, Gijs 5:48.14 c4, Jelle 5:38.18 c4 |
| 0 | 6 | Jelle 2:56.07 c4, Andre 3:00.08 c4, Jeroen 3:04.04 c5 | Jelle 5:54.14 c4, Andre 6:02.16 c4, Jeroen 6:10.08 c5 |
| 0 | 7 | Michael 2:36.04 c4, Jeroen 2:43.08 c4, Dirk 2:45.01 c5 | Michael 2:36.04 c4, Jeroen 2:43.08 c4, Dirk 2:45.01 c5 |
| 0 | 8 | Jeroen 2:56.09 c5, Jeroen 3:19.00 c4, Igor 3:01.01 c5 | Jeroen 5:54.18 c5, Jeroen 6:40.00 c4, Igor 6:04.02 c5 |
| 1 | 0 | Mike 2:40.03 c4, Frits 2:42.01 c5, Hidde 2:45.03 c4 | Mike 5:22.06 c4, Frits 5:26.02 c5, Hidde 5:32.06 c4 |
| 1 | 1 | Jack 2:25.04 c5, Dirk 2:28.02 c4, Remi 2:34.07 c5 | Jack 2:25.04 c5, Dirk 2:28.02 c4, Remi 2:34.07 c5 |
| 1 | 2 | Hidde 2:20.08 c4, Serge 2:26.09 c5, Ralf 2:33.01 c4 | Hidde 4:42.16 c4, Serge 4:54.18 c5, Ralf 5:08.02 c4 |
| 1 | 3 | Andre 2:55.04 c4, Marwijn 3:00.06 c5, Serge 3:09.09 c4 | Andre 5:52.08 c4, Marwijn 6:02.12 c5, Serge 6:20.18 c4 |
| 1 | 4 | Byron 2:06.08 c5, Marwijn 2:09.04 c5, Hidde 2:15.05 c5 | Byron 2:06.08 c5, Marwijn 2:09.04 c5, Hidde 2:15.05 c5 |
| 1 | 5 | Gijs 2:36.02 c5, Bone 2:39.03 c5, Serge 2:41.02 c4 | Gijs 5:14.04 c5, Bone 5:20.06 c5, Serge 5:24.04 c4 |
| 1 | 6 | Bone 2:26.02 c4, Markus 2:36.05 c4, Serge 2:40.01 c4 | Bone 4:54.04 c4, Markus 5:14.10 c4, Serge 5:22.02 c4 |
| 1 | 7 | Ralf 2:18.02 c5, Igor 2:18.06 c5, Marco 2:24.07 c5 | Ralf 2:18.02 c5, Igor 2:18.06 c5, Marco 2:24.07 c5 |
| 1 | 8 | Mike 2:42.02 c5, Hidde 2:40.09 c5, Sandro 2:44.01 c4 | Mike 5:26.04 c5, Hidde 5:22.18 c5, Sandro 5:30.02 c4 |
| 2 | 0 | Frank 2:28.06 c3, Jelle 2:31.03 c2, Mike 2:33.09 c2 | Frank 7:27.18 c3, Jelle 7:36.09 c2, Mike 7:42.27 c2 |
| 2 | 1 | Igor 2:21.07 c2, Bone 2:26.09 c3, Andre 2:32.04 c2 | Igor 2:21.07 c2, Bone 2:26.09 c3, Andre 2:32.04 c2 |
| 2 | 2 | Markus 2:31.03 c2, Sandro 2:42.07 c2, Hidde 2:49.04 c2 | Markus 7:36.09 c2, Sandro 8:09.21 c2, Hidde 8:30.12 c2 |
| 2 | 3 | Mike 2:53.07 c2, Andre 2:54.02 c3, Byron 2:59.04 c3 | Mike 8:42.21 c2, Andre 8:45.06 c3, Byron 9:00.12 c3 |
| 2 | 4 | Dirk 2:05.03 c2, Marco 2:09.05 c3, Serge 2:12.03 c2 | Dirk 2:05.03 c2, Marco 2:09.05 c3, Serge 2:12.03 c2 |
| 2 | 5 | Marco 2:21.02 c4, Andre 2:22.00 c4, Cameron 2:23.04 c5 | Marco 7:06.06 c4, Andre 7:09.00 c4, Cameron 7:12.12 c5 |
| 2 | 6 | Jeroen 2:48.03 c3, Jelle 2:50.01 c2, Bone 2:55.01 c2 | Jeroen 8:27.09 c3, Jelle 8:33.03 c2, Bone 8:48.03 c2 |
| 2 | 7 | Frits 2:14.08 c2, Cameron 2:23.03 c2, Mike 2:26.04 c3 | Frits 2:14.08 c2, Cameron 2:23.03 c2, Mike 2:26.04 c3 |
| 2 | 8 | Ralf 2:42.03 c5, Frits 2:42.00 c5, Dirk 2:54.04 c4 | Ralf 8:09.09 c5, Frits 8:09.00 c5, Dirk 8:45.12 c4 |

---

## 8. TStatic: Static.ini + Car_cfg.ini (loader 0x471028, TSafeIniFile)

**TStatic (size 0xB8)**

| Off | Source | Meaning | |
|---|---|---|---|
| +4 | [Tracks] `i=ID,Name,Small,Large,IsHighway`, count | TDataList of TTrack | C |
| +8 | [LeaguePoints] 0..count-1 | Points per finishing place (T1 / T2: 10,6,4,3,2,1) | C |
| +0xC/+0x10/+0x14 | [LEAGUE0..2] (name table 0x474c78) | TLeague × 3 | C |
| +0x18 | [Initial] STARTPOS | Prize-list length − 1 (6) | C |
| +0x1C | [CarDevaluation] PERCENTAGE (default 100) | Sell value factor | C / I |
| +0x20 | [QuickRacePrizes] QRPRIZE (comma list) | QR prize per 0-based position (T1 8 values, T2 7) | C |
| +0x24..+0x30 | bitmaps gold / silver / bronze / clock | TBitmap | C |
| +0x34/+0x55/+0x76/+0x97 | [CupBitmaps] BMPFILE (3 names + `.bmp`), CLOCK | ShortStrings | C |
| — | [TOURNAMENT] WINMONEY, [EARNBONUSCAR] | **not read** (no string reference) | C |

**TTrack**: +4 Name[32], +0x28 ID (written as `[ETAPPE] ETAPPE`), +0x2C small-bitmap name, +0x4D large-bitmap name, +0x70/+0x74 bitmaps, +0x78 IsHighway (field = "1") [C].

**TLeague (size 80)**

| Off | Source | Meaning | |
|---|---|---|---|
| +4 / +8 / +0xC | `i=trackIdx,minPos,laps` for i < COUNT | Integer lists; accessors 0x4707b4 (track), 0x4707cc (laps) | C |
| +0x10 | PRIZE list (STARTPOS+1 values) | Prize per 0-based place; 0x4707c0 | C |
| +0x14 | [TTQualify] column j | TT qualify time (ms) per track; 0x4707d8 | C |
| +0x18..+0x3C | CAR0..CAR9 | TCar[10]; 0x4707e4 | C |
| +0x40 | [DamageCost] n (default 0) | Repair cost factor | C / I |
| +0x44 | [LeagueQualify] n (default 1) | Highest 0-based league rank that still finishes the league (shipped: 0 = must be 1st) | C |
| +0x48 | CHECKPOINTVALUE | Written as game.ini CHECKPOINT_VALUE | C |
| +0x4C | RADARBONUS | Money per radar bonus | C |

**TCar** (`CARn=name,price,avi,icon,image,repair,speed,accel,brakes,handling,locktext`):
- +4 name; +0x48 price; +0x4C avi + `.avi`; +0x9C icon + `.bmp` (bitmap +0x98); +0x74 image + `.bmp` (bitmap +0x70, loaded if non-empty).
- +0xC0 repair, +0xC4 speed, +0xC8 accel, +0xCC brakes, +0xD0 handling; +0xE8 lock text (AnsiString).
- +0x25 DriverName, from `Car_cfg.ini [LEAGUEn] <carIdx>` field 2.
- +0xD4 + i·4: TTuneUp[5] from `CARk_MOTOR/_TIRES/_TURBO/_BRAKES/_GEARS`. Each TTuneUp holds +4 name[32], +0x28 price, +0x2C speed, +0x30 accel, +0x34 brakes, +0x38 handling.
- All [C].

Car slot roles, from Static.ini lock texts plus code [I]:
- 0..5: buyable.
- 6: league bonus ("1e 2e of 3de plaats").
- 7: Deelorian / LotLorian, the ultimate car. Car index 7 is excluded from all high-score entry in code [C].
- 8: QR bonus (all gold cups).
- 9: TT bonus. CarOpen[0][9] is the TT-bonus test [C].

---

## 9. Result read-back (FormMain, after the race restarts the menu with PREVIOUS set)

Shared [C]: all three load Current.rcr (0x46ac8c) and look up `hs = HighScoreFile.League[league].Track[track]` (0x44d4f4 / 0x44d3a4). After a new entry is appended, the list is sorted by time (0x4691e8) and truncated to 3. The `new` flag marks the new entries so that TfrmHallOfFameFlow can highlight them.

### 9.1 Quick Race: 0x4695ac (results mode 0)

QR state is used (track = QR+8, league = QR+5). If `FINISHED` is false, the menu shows TfrmQuickRaceMenu and nothing is updated [C].

Otherwise [C]:
1. `hadGold` = (BestPos[track] == 0). If BestPos[track] > POSITION, BestPos[track] := POSITION.
2. Rebuild the QR result table (+0x30):
   - one TRacerResults per `[RACERS]` record: name = League.Car[rec0].DriverName, league/car = (QR league, rec0), time = rec2, position = rec1, is_player = 0;
   - one player row: name, TRACKTIME, POSITION, (QR league, QR car), is_player = 1.
   - The table is sorted by time (0x4691f8).
3. Assert `GAME.INI lapcount = %d, while quickrace nr of laps = %d.` if LAPCOUNT ≠ QR.laps.
4. The lap list (+0x34) := LAP_1..LAP_n_TIME.
5. If QR car ≠ 7: add every lap time as a new best-lap entry, then sort and truncate. QR does **not** touch best totals.
6. Money += Static.QRPRIZE[POSITION] (0x470e48).
7. Next form:
   - POSITION = 0 and not hadGold → TfrmBonus1stPlace;
   - else any new lap record → TfrmHallOfFameFlow;
   - else → TfrmQuickRaceResultsMenu.
   - Gold-cup / QR bonus-car unlocking happens in those forms [I].

### 9.2 Time Trial: 0x469b5c (results mode 1)

TT state is used. The FINISHED key is not checked [C].

1. TT.laps := LAPCOUNT (0x46bd60). If the player name is `debugger23`, a `lapcount = %d` debug message is shown [C].
2. If laps = 0 → TfrmTimeTrialMenu, and nothing else happens.
3. The lap list (+0x34) := lap times, sorted ascending. If the best lap < League.TTQualify[track] → TTQualified[track] := true.
4. If the **garage** car index ≠ 7 (TT uses Garage.Current, not TT.car; this quirk is original) → add the laps to best laps, then truncate best laps and best totals to 3.
5. Next form:
   - all tracks TT-qualified, laps > 0, and CarOpen[0][9] not yet set → TfrmTTBonusCar;
   - else new lap record → TfrmHallOfFameFlow;
   - else → TfrmTimeTrialResults.

### 9.3 Tournament: 0x469f14 (results mode 2)

l = TournamentState.current, slot = Standings[l].currentSlot. It asserts `Back from league, but no cars in garage.` If `FINISHED` is false → TfrmLeagueMenu (no update) [C].

Otherwise [C]:
1. Build a TTrackStandings:
   - opponents from `[RACERS]` as in QR (league l);
   - the player row with TRACKTIME, POSITION and the garage car (l, GarageCar.car);
   - sorted by time.
2. Assert (`Nr of laps read out of GAME.INI (LAPCOUNT = %d) does not correspond to nr of lap…`) if LAPCOUNT ≠ League.laps[slot]. Copy the lap times into the standings' lap list.
3. Append the standings to Standings[l].tracks (+0x18). Rebuild the league points (0x46c820(slot)).
4. `leagueDone` = (League.LeagueQualify ≥ player rank 0x46c8d8) **and** slot = trackCount−1. If true, Standings[l].state := 2.
5. TournamentState+0x18 := CHECKPOINT_MONEY; +0x1C := RADARBONUS.
6. radar = League.RADARBONUS × +0x1C; prize = League.PRIZE[player index in the time-sorted table (0x46c344)].
7. TfrmLeagueResults2Flow gets +0x360 = old money, +0x364 = prize, +0x368 = radar.
8. Money := money + prize + radar + checkpoint money (SetMoney, which also unlocks cars).
9. GarageCar.damage := game.ini DAMAGE (0x46b514).
10. Debug traces print for player `debugger23` (`add racerresults`, `fill leaguepoints`, `leaguestate = …`, `Damage from game.ini = %d]`, `Get trackhighscores [tracknr = %d]`, `handle totalhighscores`).
11. High scores for `Track = League.trackIdx[slot]`, if the garage car ≠ 7: each lap is added to best laps (truncate 3); TRACKTIME is added to best totals (truncate 3). Both use the garage car's league and car.
12. TfrmLeagueMenu+0x341 := 0. Next form:
    - if leagueDone: state = 2 → TfrmFinishedTournament; otherwise TfrmLeagueMenu+0x341 := 1, then TfrmFinishedLeague1;
    - else, a new lap or total record → TfrmHallOfFameFlow;
    - else → TfrmLeagueResults1Flow.

Slot advancement (0x46ca40) happens in the UI flow [C callers]: 0x467798, TfrmLeagueMenu.FormShow / btnRestartClick, TfrmTryAgain.btnTryAgainClick. Restart resets standings (0x46c61c from btnRestartClick). League opening and bonus cars are handled in TfrmFinishedLeague1 / TfrmBonusCar / TfrmFinishedTournament (0x46cd18, 0x46cc58, 0x46ca24, 0x46bf9c). Those forms are not detailed here [U].

---

## 10. Tour 2 differences

Method: function-by-function matching of the two Ghidra exports, using normalised instruction streams (scratchpad matcher; 5195 matched pairs). The diff was checked for every function named in this doc.

- **Code** [C]: the Tour 2 menu was compiled **without overflow checking**. `SUB/JNO/CALL` and `ADD/JNO` became `DEC`/`INC`, and byte loads from int32 temporaries became `MOV AL`. Apart from that and shifted addresses, every function in sections 2–9 is instruction-equivalent:
  - TData.DataCreate / DataDestroy, TMenuIni, TGameIni, TRaserIni;
  - handoff 0x46d5f0 (identical);
  - all TSaveGame stream methods, CreateNew, the THighScore classes;
  - the three result read-backs, FormActivate.
  - The volume curve 0x46b83c is not matched as a function, but has the same constants and clamp at T2 file offset 0x69F78.
- **Only code difference: entry strings** [C]. `'UK'` → `'DE'` and `'A2 Racer III tour 1'` → `'A2 Racer III tour 2'` (T2 entry 0x4723ac).
- **Tour 2 addresses** [C]:

  | Function | T1 | T2 |
  |---|---|---|
  | entry | 0x473158 | 0x4723ac |
  | DataCreate | 0x44dd60 | 0x44db9c |
  | DataDestroy | 0x44dff8 | 0x44de34 |
  | TMenuIni Load / Save | 0x44b7d8 / 0x44ba8c | 0x44b6b4 / 0x44b960 |
  | TGameIni Load | 0x44bc40 | 0x44bb00 |
  | TRaserIni Load | 0x44c1fc | 0x44c09c |
  | handoff | 0x46d5f0 | 0x46c894 |
  | TSaveGame load / save | 0x46d2c4 / 0x46d410 | 0x46c568 / 0x46c6b4 |
  | CreateNew | 0x46cf20 | 0x46c1d4 |
  | Static loader | 0x471028 | 0x4702b8 |
  | QR / TT / tournament read-back | 0x4695ac / 0x469b5c / 0x469f14 | 0x468978 / 0x468f08 / 0x4692a4 |
  | HighScoreFile Create / Load / Save | 0x44d3c4 / 0x44d4fc / 0x44d58c | 0x44d20c / 0x44d338 / 0x44d3c8 |

- **Data** [C]:
  - Static.ini: 9 tracks vs 8 (track IDs 3,10,4,0,9,5,2,8,1 with 3 highway stages); league COUNTs 7/8/9 vs 6/7/8; QRPRIZE has 7 values vs 8; different car names and models (DM vs pond lock texts); different TTQualify times and league track lists.
  - MENU.INI: only text 32/50/53 differ (stage counts).
  - raser.ini: NAME = Autobahn Raser II, 11 tracks.
  - Scores.dat: 9 tracks/league, 7518 bytes.
  - File formats are identical, so .rcr and Scores.dat layouts are shared. Contents are not interchangeable, because track counts differ and TBooleanList/TIntegerList lengths follow Static.TrackCount [I].

---

## 11. Unresolved

1. TSaveGame +0x30 / +0x31 bytes (setter 0x46d2bc, caller 0x45b4b4).
2. TLeagueStandings +0xC 10 per-slot flags (0x46c614 / 0x46ca24): meaning, and which new-game indices are set.
3. TLeagueStandings +4 state values other than 0 and 2.
4. Entry call 0x472130 ('UK'/'DE', tour name): purpose.
5. Process exit code. Menu → launcher signalling is via MENU.INI EXITCODE; no System.ExitCode write was found.
6. Installer flattening of MenuData + Data INIs into one folder (required by the `base` path logic).
7. The racer-record remap rec[0] = 5−a: race-side slot semantics.
8. `.rcr` decoder not validated on a real file (none shipped). Generate one under Wine from a copy of MenuData and run `decode_menu_data.py save`.
9. The bonus, league-unlock and restart flows inside forms (TfrmFinishedLeague1, TfrmBonusCar, TfrmFinishedTournament, TfrmTryAgain, TfrmLeagueResults2Flow.btnContinueClick).
10. Readers of [MENUSTRINGS] / [CONTROLKEYS] / [ORDINAL*] (keys confirmed present, readers not traced here).
