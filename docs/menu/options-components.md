# Options forms and Davilex components (menu.exe)

Reference for the JavaScript rewrite of the options screens (Opties, Besturing, Spelinstellingen, Help) and of the Davilex VCL components that the whole menu uses.

**Labels:**
- **[C] Confirmed** means it was read in the Tour 1 code or disassembly, or in the shipped DFM or INI data.
- **[I] Inferred** means it follows from standard Delphi 4 VCL behaviour or strong context, but was not traced instruction by instruction in this binary.
- **[U] Unresolved** means it is still open.

**Evidence sources:**
- Addresses are Tour 1 `menu.exe` VAs (md5 `f5e177e4c79a9bd6042d15ed518f63e1`) unless marked T2.
- Decompilation: `original-game-decompiled/decompiled/game__menu.exe__tour1/`.
- DFMs: `delphi/forms/*.dfm.txt`. Parsed copies with PNG references are in `public/assets/tour1/menu/forms.json`.
- INI files: `original-game-decompiled/original/disc1/Data/MenuData/`.

**Notation:**
- `MS[n]` means `menu.ini [MENUSTRINGS] n`. Code reaches it as `[[0x474f60] + 4*(n-1)]`, so the offset 0xac is MS[44].
- `save` is the global player/savegame object `[[0x4750ac]]`.
- `save+0x40` is TSettings and `save+0x44` is TControls.
- `sound` is the global byte `[0x474ccc]`, which is non-zero when DirectSound initialised.

---

## 1. Form lifecycle (applies to every screen)

### 1.1 TGameMenuScreen: the base of every menu form

TGameMenuScreen is the base of every menu form, through TCaptionForm. Its DFM sets:
- client 640×480, Color clBlack, Font MS Sans Serif -11 white;
- OldCreateOrder True.

| Component | Class | Props |
|---|---|---|
| imgBackGround | TImage | full form; picture loaded at runtime |
| imgOverlay | TImage | per form (see below) |
| lblTitle | TLabel | 215,40; MS Sans Serif -32 white; text from MenuCaps |
| btnHelp | TDaviGraphicButton | 544,8, 51×57, TabOrder 0, Definition `Data.btnHelpLeft` |
| btnContextHelp | TDaviGraphicButton | 595,8, 36×57, TabOrder 1, Definition `Data.btnHelpRight` |
| ContextHelp | TDaviContextHelp | OnGetHelp = ContextHelpGetHelp |

**FormCreate (0x4529c0) [C]:**
- calls `SetBounds((Screen.Width-640) div 2, (Screen.Height-480) div 2, 640, 480)`;
- then `imgBackGround.Picture.LoadFromFile(<menu data dir>\bkgr.bmp)`.

### 1.2 Construction order

**MenuCaps.ini is applied in the TCaptionForm constructor (0x46e27c → loader 0x46e2e8), after `inherited Create`.** [C]

TCustomForm.Create (0x43c714) runs DoCreate (0x43cb30, which fires FormCreate) inside the constructor only when `OldCreateOrder` (+0x214) is True; see 0x43c82a. Otherwise TCustomForm.AfterConstruction (0x43c89c) runs it. [C]

| Form | OldCreateOrder | When FormCreate runs |
|---|---|---|
| TGameMenuScreen, TfrmOptionsMenuBase, TfrmSettingsMenu, TfrmControlsMenu, TfrmHelp | True (inherited) | before the MenuCaps captions |
| TfrmOptionsMenuSide, TfrmOptionsMenuFlow | False | after the MenuCaps captions |

- FormShow always runs after MenuCaps. [C]
- **Port rule:** apply the MenuCaps values first, then run FormShow logic. Anything a FormShow writes, such as lblHint, lblVideoMode or lblLowRes, overrides MenuCaps.

### 1.3 Navigation

| Method | Address | Behaviour |
|---|---|---|
| `ShowForm(target)` | vmt+0xd4, 0x452af4 | `target.Prev := self` (+0x2dc); `target.Show`; `self.Hide` [C] |
| `GoBack` | vmt+0xd8, 0x452b28 | shows `Prev` and hides self [C] |

- Every caller (RaceMenu, QuickRace, TimeTrial, League, Tournament, StartInfo `btnOptionsClick`) opens **TfrmOptionsMenuSide** (VMT 0x4587b8). [C]
- **TfrmOptionsMenuFlow is not linked.** Its class has no VMT in the exe and only the DFM resource exists, so the port does not need it. [C]

---

## 2. TfrmOptionsMenuBase / TfrmOptionsMenuSide ("Opties")

### 2.1 Layout

The Base DFM values are overridden by Side where the Side column has a value. [C]

| Component | Base | Side | Notes |
|---|---|---|---|
| imgOverlay | 215,75, 414×330 | – | PNG `cfc88e9ebcee60b6.png` |
| lblStaticHeader | 220,80 | 219,77 | |
| grdKeys | 224,104, 402×141 | Left 230 | ColCount 4, RowCount 7, RowHeight 35, ShowBorder False, ShowGridLines False, OnDrawCell grdKeysDrawCell |
| lblControl | 242,277 | Left 230 | |
| imgControl | 393,246, AutoSize | 425,249 | device picture |
| lblStaticVideoMode | 245,357 | Left 230 | |
| lblVideoMode | 393,358 | Left 430 | |
| btnControls | 10,243, TabOrder 1 | Top 250 | Definition btnDef, DisabledFontColor clSilver |
| btnSettings | 10,299, TabOrder 2 | Top 305 | same |
| btnPlayer | 10,355, TabOrder 3 | Top 360 | same |
| btnBack | – | 10,415, TabOrder 0, Cancel True | OnClick btnBackClick |
| btnHelp | TabOrder 0 | TabOrder 4, TabStop False | |
| btnContextHelp | TabOrder 4 | TabOrder 5, TabStop False | |

- **TfrmOptionsMenuFlow** differs only in `grdKeys.OnDrawCell = nil` and is not used. [C]
- Note: MenuCaps `Left`/`Top` keys also apply to these controls (section 9). The MenuCaps sections for these forms give captions, fonts, hints and column widths, but **no Left/Top entries**. [C]

### 2.2 MenuCaps [TfrmOptionsMenuSide] (the effective section) [C]

**Title and labels:**
- `lblTitle` "Opties", 28pt.
- `lblStaticHeader` "Besturing en beeldscherminstelling" (Font 2, 12pt).
- `lblStaticVideoMode` "Beeldscherm".
- `lblVideoMode` Font 2, 12pt, with no Caption key. Its caption comes from FormShow.
- `lblControl` "Besturing".

**Buttons:**
- `btnControls` "Besturing", `btnSettings` "Instellingen", `btnPlayer` "Speler", `btnBack` "Terug".
- Hints exist on btnControls, btnSettings and btnPlayer.

**Grid:** `grdKeys` uses Font 2 at 9pt, with ColWidth0..3 = 120/80/120/80.

Copy the exact strings and colours from `MenuCaps.ini` at runtime; do not hard-code them. [TfrmOptionsMenuBase] and [TfrmOptionsMenuFlow] exist in the INI but are never the ClassName of a live form.

### 2.3 Base.FormShow (0x45c720; tail at 0x45c925–0x45cb29 recovered from disassembly) [C]

1. **Read MENU.INI** (TSafeIniFile) into the form:
   - `[CONTROLNAMES]` keys `UP, DOWN, LEFT, RIGHT, EXTRA1, EXTRA2, EXTRA3` (key table 0x474c18) go into +0x314[7]. The values are Gasgeven, Remmen, Stuur links, Stuur rechts, Turbo, Handrem, Claxon.
   - `[CONTROLKEYS] count`: if it is > 99, a fatal "Too many available keys" is raised. Otherwise keys `0..count-1` are read.
   - Each value is `VK,Name`, split at the first ',' (0x44b48c). VK goes to +0x4dc[], Name to +0x34c[]. The shipped data has count=56 and `0=0,<None>`.
2. **Current keys** := TControls +4..+0x1c (UP, DOWN, LEFT, RIGHT, EXTRA1, EXTRA2, EXTRA3) go into +0x330[7]; then grdKeys is invalidated.
3. **Device picture:** `imgControl.Picture.LoadFromFile(<data dir> + f)`, where f depends on TControls +0x20.

   | TControls +0x20 | File |
   |---|---|
   | 1 | keyboard1.bmp |
   | 2 | gamepad1.bmp |
   | 3 | joystick1.bmp |
   | 4 | steer1.bmp |
   | other | unchanged |

4. **Video mode label:** `lblVideoMode.Caption` from TSettings +4:

   | TSettings +4 | Caption |
   |---|---|
   | 0 | MS[44] "320 x 200" |
   | 1 | MS[45] "640 x 480" |
   | 3 | MS[46] "3D" |
   | other | unchanged |

**Side.FormShow (0x458938):** inherited, then `btnBack.SetFocus`. Side.btnBackClick (0x45892c) is `GoBack`. [C]

**Buttons:** btnControls, btnSettings and btnPlayer each call `ShowForm(<frmControlsMenu | frmSettingsMenu | frmPlayerMenu>)`. [C]

### 2.4 Base.grdKeysDrawCell (0x45c544) [C]

- **Index:** `idx = ARow` for ACol 0 and 1, and `ARow + 4` for ACol 2 and 3. If `idx >= 7` nothing is drawn.
- **Columns 0 and 2:**
  - `Canvas.Font := grid.Font`;
  - text = control name [idx].
- **Columns 1 and 3:**
  - `Canvas.Font := grid.FontHighlight`;
  - text = the display name of the first CONTROLKEYS entry whose VK equals key[idx]. If none matches, entry 0 ("<None>") is used.
  - If the name contains `Numeric Keypad` (Pos > 0), it becomes `Copy(name, 1, Length-16) + "(Num)"`: drop the last 16 characters and append "(Num)". This assumes names like "8 (Numeric Keypad)". **No shipped CONTROLKEYS name contains "Numeric Keypad"** (Tour 1 and Tour 2 menu.ini), so the rule is dormant with the shipped data. Implement it for fidelity anyway.
- **Drawing:** `DrawCellText(text, Rect, HAlign=0 left, VAlign=1 centre)` (0x451cf4).
- **Selection:** the `Selected` flag is ignored.
- **Visible rows:** only 141 div 35 = 4 rows are painted (rows 0–3), so the display is 4 rows × 2 pairs = indices 0..3 left and 4..6 right. Row 3 on the right has idx 7, so it stays empty.

### 2.5 Help on this form [C]

- The options form overrides `btnHelpClick` (0x45c4f8). It shows frmHelp and selects the topic by section name `"TfrmOptionsMenuBase"`.
- MenuHelp `[TOPICS]` only has `TfrmOptionsMenuSide` (topic 7), so the lookup fails and help opens on **topic 0** ("Het verhaal").
- This is an original quirk and should be preserved, or the fix documented as a deliberate adaptation.

---

## 3. TfrmSettingsMenu ("Spelinstellingen")

### 3.1 Layout (DFM) [C]

ClientWidth is 662. The form is still centred at 640×480 by FormCreate. imgOverlay is at 215,75, 415×385.

| Control | Pos / size | TabOrder | Notes |
|---|---|---|---|
| btnOk | 10,360 | 0 | Default False |
| btnCancel | 10,415 | 1 | Cancel True |
| chkStartInfo | 240,421, 30×30 | 2 | TabStop False |
| trkMusicVolume | 259,200, 85×16 | 3 | OnChange trkMusicVolumeChange |
| trkSfxVolume | 384,200, 85×16 | 4 | OnChange trkSfxVolumeChange |
| trkPoliceVolume | 510,198, 85×16 | 5 | OnChange trkPoliceVolumeChange |
| btnContextHelp | | 6 | |
| optVideoMode1 | 240,320 | 7 | radio, btnRadioDef |
| optVideoMode2 | 372,320 | 8 | |
| optVideoMode3 | 513,320 | 9 | |
| chkMusic | 240,128 | 10 | DFM Checked |
| chkPolice | 513,128 | 11 | |
| chkSfx | 372,128 | 12 | |
| btnHelp | | 13 | |

- **All three sliders:** Min 0, Max 100, Position 50, LargeStep 5, DelayTime 250, RepeatTime 50, MarginHorz 0, MarginVert 0, Definition `Data.btnSlider` (14×16), BackImage `c371707df11ff071.png` (85×16).
- **Labels:**
  - labMusicVolume at 257,176 (taRightJustify); labSfxVolume at 379,176; labPoliceVolume at 504,176;
  - labVideoMode at 232,278; labShowInfoScreen at 277,429;
  - lblMusicOn at 277,136; lblSoundEffectsOn at 408,136; lblPoliceOn at 548,136;
  - lblLowRes at 277,328; lblMediumRes at 408,328; lblHighRes at 548,328;
  - lblStaticVolumeAndVideo at 219,77.
- **MenuCaps:** captions "Spelinstellingen", "Volume en videomodus", "Muziek", "Geluidseffecten", "Politiestemmen", "Videomodus", "Toon start-infoscherm voor elke race", "Muziek", "Effecten" and "Politie".
- Check boxes and radios have an empty Caption.
- `chkShowOptions` is listed in MenuCaps but does not exist on the form, so it is ignored.

### 3.2 FormShow (0x459ed8) [C]

TSettings = save+0x40. Setters are at 0x46b92c..0x46b9f4.

| Control | := source |
|---|---|
| chkMusic.Checked | +0x15 MusicOn |
| chkSfx.Checked | +0x14 SfxOn |
| chkPolice.Checked | +0x17 PoliceSoundOn |
| chkStartInfo.Checked | +0x18 StartInfo |
| trkMusicVolume.Position | +0x0c MusicVol (0..100) |
| trkSfxVolume.Position | +0x08 SfxVol |
| trkPoliceVolume.Position | +0x10 PoliceVol |

- **No sound device:** if `sound == 0`, all three sliders get Position 0 and Enabled False.
- **Video radio:** Resolution +4: 0 → optVideoMode1, 1 → optVideoMode2, 3 → optVideoMode3. Other values check nothing.
- **Resolution labels:** `lblLowRes/lblMediumRes/lblHighRes.Caption := MS[44]/MS[45]/MS[46]`. These override the MenuCaps captions.
- **Focus:** `btnOk.SetFocus`.

Setting slider positions fires OnChange (section 8.6), so the live-preview handlers run during FormShow. [I: set_Position always calls Changed, 0x4585f0; whether a sound is audible at show time depends on the handlers below.]

### 3.3 Live handlers [C]

- **trkMusicVolumeChange:** applies the music volume immediately (0x44e6b8), honouring `chkMusic.Checked`. A volume of 0 or music off stops or mutes the player.
- **trkSfxVolumeChange and trkPoliceVolumeChange:** play `Data.wavSlider` (trin.wav) at the slider's volume through 0x44e454. That routine requires `sound` **and the stored** SfxOn (save+0x40+0x14), not the check box.
- **DirectSound attenuation (0x44e708):**
  `dB100 = -round(10^((100-v)/100 * (log10(4000)-2) + 2))`, clamped to [-4000, -100].
  So v=100 gives -100 (-1 dB) and v=0 gives -4000 (-40 dB). For WebAudio, gain = 10^(dB100/2000).

### 3.4 btnOkClick (0x459d80) / btnCancelClick [C]

**OK:**
1. Write the check boxes and sliders back to the TSettings fields listed above.
2. Resolution := 0, 1 or 3 for opt1, opt2 or opt3.
3. If **SfxOn is false, SfxVol := 0**, so the stored value is lost.
4. If `sound`, apply the music volume.
5. `GoBack`.

**Cancel:** `GoBack` only. Live music changes are not reverted. [I: no restore code found in the Cancel handler]

The values persist in the savegame. They are converted to the race INI files only at race launch (section 5).

---

## 4. TfrmControlsMenu ("Besturing")

### 4.1 Layout (DFM) [C]

KeyPreview is True and OnKeyDown is FormKeyDown. imgOverlay is at 215,75, 415×363.

| Control | Pos / size | TabOrder | Notes |
|---|---|---|---|
| btnOk | 9,360 | 0 | |
| btnCancel | 10,415 | 1 | Cancel True |
| btnConfigure | 216,254 | 2 | TabStop False |
| btnHelp | | 3 | |
| btnContextHelp | | 4 | |
| optKeyboard | 227,322, 66×66 | 5 | Definition btnKeyboard, OnClick optRadioClick |
| optJoystick | 443,322 | 6 | btnJoystick |
| optSteer | 553,322 | 7 | btnSteer |
| optGamepad | 335,322 | 8 | btnGamepad |
| trkSteerSensitivity | 544,287, 85×16 | 9 | Position 0, same slider props as Settings, no OnChange |
| grdKeys | 230,99, 394×141 | – | same grid props as Options |

- **Labels:**
  - labSteerSensitivity at 533,252, 101×16, taCenter;
  - lblHint at 326,249, 207×61, WordWrap;
  - lblPlus at 616,267; lblMin at 550,267 (both -13 white);
  - lblStaticKeyConfig.
- **MenuCaps:**
  - "Besturing", "Stuurgevoeligheid", "OK", "Instellen", "Annuleren", "Toetsen" (Font 2, 12pt), "+" and "-" (11pt).
  - Radios have an empty caption. btnHelp is "  Help", btnContextHelp is "?".
  - grdKeys: Font 2, 9pt, widths 120/80/120/80.
  - Hints exist on btnConfigure, the 4 radios and labSteerSensitivity.

**Form state fields:**
- +0x324[100] VK and +0x4b4[100] names, from CONTROLKEYS;
- +0x644[7] control names;
- +0x660[7] working keys;
- +0x67c mode;
- +0x67d selected index (0..6).

### 4.2 FormCreate (0x459250) / FormShow (0x458f3c) [C]

**FormCreate** loads CONTROLNAMES and CONTROLKEYS exactly as in section 2.3.

**FormShow:**
1. Device from TControls +0x20: 1 → optKeyboard, 2 → optGamepad, 3 → optJoystick, 4 → optSteer (Checked := True).
2. `trkSteerSensitivity.Position := TControls +0x24`.
3. `btnConfigure.Enabled := optKeyboard.Checked`.
4. Working keys := TControls +4..+0x1c.
5. `SetMode(0)`. This is a no-op if the mode is already 0, which is why the next step exists.
6. `lblHint.Caption := MS[41]`.
7. `btnOk.SetFocus`.

The selected index +0x67d is **not** reset on show. It keeps its last value, initially 0. [C: no write in FormShow]

### 4.3 Modes: SetMode (0x4597a4) [C]

| Mode | Meaning | lblHint |
|---|---|---|
| 0 | idle | MS[41] "Druk op Instellen om de instelling van de toetsen te veranderen." |
| 1 | navigate | MS[42] (arrow / Enter / Escape instructions) |
| 2 | capture | MS[43] "Druk op de gespecificeerde toets." |

SetMode does the following:
- `btnOk, btnConfigure, btnCancel, the 4 radios, trkSteerSensitivity .Enabled := (mode == 0)`;
- repaint grdKeys;
- `Form.SetFocus` (the form itself takes focus);
- set lblHint.

**WM_GETDLGCODE (0x4598ec):** in modes 1 and 2 the form returns `DLGC_WANTARROWS | DLGC_WANTTAB | DLGC_WANTALLKEYS`. So Tab, arrows, Enter and Esc reach FormKeyDown instead of doing dialog navigation. [C]

**Other handlers:**
- **optRadioClick (0x45992c):** `btnConfigure.Enabled := optKeyboard.Checked`. [C]
- **btnConfigureClick (0x4598d0):** `SetMode(1)`, then `btnConfigure.Enabled := False`. [C]

### 4.4 FormKeyDown (0x4595c0) [C]

**Mode 1 (navigate).** `sel` is +0x67d.

| Key | Action |
|---|---|
| Enter (0x0D) | SetMode(2) |
| Esc (0x1B) | if `KeysUnique()` → SetMode(0) and btnConfigure.Enabled := True; otherwise message box MS[61] ("Iedere toets moet uniek zijn! ...") via 0x44f148 and stay in mode 1 |
| Left (0x25) | 4→0, 5→1, 6→2; others unchanged |
| Right (0x27) | 0→4, 1→5, 2→6, 3→6 |
| Up (0x26) | if sel > 0: sel-- (so 4→3 crosses columns) |
| Down (0x28) | if sel < 6: sel++ (3→4) |

The grid is repainted when `sel` changes.

**Mode 2 (capture):**
- Esc → SetMode(1) with no change.
- Any other key: `keys[sel] := Key` (the raw VK, with no validation; a VK not in CONTROLKEYS shows "<None>"), repaint, SetMode(1).
- Note: Enter, the arrows and Tab can all be bound in mode 2.

**Mode 0:** FormKeyDown does nothing, and normal dialog keys apply.

**KeysUnique (0x458d68) [C]:** returns False if any two of the 7 working keys are equal (i ≠ j, full 7×7 scan); otherwise True. Duplicate `0` values also count.

**Port note:** map browser `KeyboardEvent` to Windows VK codes. The values in CONTROLKEYS are Windows VKs, e.g. 37–40 for the arrows, 17 Ctrl, 18 Alt, 72 'H'. Unresolved: Alt (VK 18) arrives as WM_SYSKEYDOWN in Windows, so whether the original FormKeyDown received it was not tested. The shipped default EXTRA2=18 suggests it works through the VCL KeyPreview path. [U]

### 4.5 Controls.grdKeysDrawCell (0x459078, from disassembly) [C]

- **Index:** same mapping as Options (idx = row, or row+4 for columns 2 and 3; skip if idx ≥ 7).
- **Text:**
  - columns 0 and 2: control name +0x644[idx];
  - columns 1 and 3: key name for the VK via 0x458de4, with the same "Numeric Keypad" → "(Num)" rule (the strings at 0x459230/0x459248).
- **Font**, chosen per cell. Both cells of a pair, name and key, are styled identically.

  | Cell | Mode | Font |
  |---|---|---|
  | idx ≠ sel | any | `grid.Font` |
  | idx == sel | 0 | `grid.Font` (no highlight while idle) |
  | idx == sel | 1 | `grid.FontHighlight` (MenuCaps HighlightColor, default 0x0000FFFF = yellow), then **Size := 9** |
  | idx == sel | 2 | `grid.FontHeader` (HeaderColor, default 0x0023C17B = green), then **Size := 9** |

- **Drawing:** `DrawCellText(text, Rect, HAlign=0, VAlign=1)`, left-aligned and vertically centred.
- Unlike the Options grid, the key column is *not* drawn in FontHighlight by default.

### 4.6 OK / Cancel [C]

**btnOkClick (0x458e14):**
1. Device := keyboard 1, gamepad 2, joystick 3, steer 4, from whichever radio is checked.
2. Sensitivity (+0x24) := trkSteerSensitivity.Position (0..100).
3. Keys via the TControls setters (0x46bb94 and following): +4 UP, +8 DOWN, +0xc LEFT, +0x10 RIGHT, +0x14 EXTRA1, +0x18 EXTRA2, +0x1c EXTRA3.
4. `GoBack`.

OK is disabled outside mode 0, so non-unique keys can never be saved: the Esc check must pass first.

**btnCancelClick (0x45906c):** `GoBack` only. The working copy is discarded and reloaded on the next show.

---

## 5. Persistence: what reaches the race INI files [C]

Values live in the savegame object (format: see `docs/menu/data-model.md`). They are written to INI files only by FUN_0046d5f0, at race launch, and only when MENU.INI object +8 == 0x28.

**`Data\Game.ini`:**

| Section | Key | Value |
|---|---|---|
| [INPUT] | DEVICE | TControls.Device, **with 4 (steer) written as 3** |
| [INPUT] | LEFT, RIGHT, UP, DOWN, EXTRA1, EXTRA2, EXTRA3 | VK codes |
| [INPUT] | SENSITIVITY | 0..100 |
| [OPTIONS] | POLICE | TSettings +0x16. This is a race option, not the Settings check box (+0x17). |

**`Data\Raser.ini`:**

| Section | Key | Value |
|---|---|---|
| [PROGRAM] | RESOLUTION | TSettings +4 (0 = 320x200x8, 1 = 640x480x8, 3 = 640x480x16 per raser.ini comments) |
| [SOUND] | MUSICVOLUME | MusicOn ? f(MusicVol) : 0 |
| [SOUND] | SFXVOLUME | SfxOn ? f(SfxVol) : 0 |
| [SOUND] | POLICEVOLUME | PoliceSoundOn(+0x17) ? f(PoliceVol) : 0 |

- `f(v) = clamp(100 - round(10^(2*(100-v)/100)), 1, 100)` (0x46b83c), so v=100 → 99 and v=0 → 1 (min 1).
- **Shipped defaults:**
  - game.ini `[INPUT] DEVICE=1 LEFT=37 RIGHT=39 UP=38 DOWN=40 EXTRA1=17 EXTRA2=18 EXTRA3=72 SENSITIVITY=50`;
  - raser.ini `RESOLUTION=3 MUSICVOLUME=80 SFXVOLUME=100 POLICEVOLUME=100`.
- New-player defaults for TSettings and TControls are in the savegame constructor; see data-model.md. [U for this document]

MS[77..79] ("... (geen 3D kaart)") are **not** used by the options forms. They are used in the StartInfo screen's FormShow (code gap at 0x45aa45, `lblVideoMode` +0x310, offsets 0x130/0x134/0x138). [C]

---

## 6. TfrmHelp and MenuHelp.ini

### 6.1 Layout [C]

- imgOverlay at 157,75, 445×331.
- Shape1 at 168,88, 169×305, black.
- **grdHelpTopics** (TDaviGraphicGrid) at 176,90, 157×300, ColCount 1, RowCount 12, RowHeight 24, OnClick grdHelpTopicsClick.
- **memHelpText** (TMemo) at 368,88, 225×305, BorderStyle bsNone, Color clBlack, ReadOnly, ScrollBars ssVertical.
- **btnExit** at 10,415, TabOrder 3; MenuCaps "Terug ".
- btnHelp and btnContextHelp are Visible False.
- **MenuCaps:** lblTitle "Help" (28pt); grdHelpTopics Font 2 with ColWidth0=137. `lblHelpText` is listed but does not exist, so it is ignored.

### 6.2 FormCreate (0x4521b8 + gap 0x45236c) [C]

1. **Topic list** (TIniFile MenuHelp.ini):
   - Read `[TOPICS] Count`, then keys `0..Count-1`.
   - Each value is `Title,Section`. Without a comma it raises "Illegal value".
   - Entries go into a list of THelpTopic: +4 Title, +8 Section, +0xc Text.
2. **Topic text:** a TMemoIniFile reads the raw lines. For each topic, Text = every line after the line equal to `[Section]` up to the next line starting with `[`.
   - The header match is UpperCase, exact and full-line (0x44c454 and 0x44c53c).
   - Blank lines are kept.
   - Lines are joined as TStrings text (CRLF).
3. `grdHelpTopics.RowCount := Count`.

**TOPICS (both tours):**

| Index | Title | Section |
|---|---|---|
| 0 | Het verhaal | HelpOnStory |
| 1 | | TfrmRaceMenu |
| 2 | | TfrmTournamentMenu |
| 3 | | TfrmGarage |
| 4 | | TfrmQuickRaceMenu |
| 5 | | TfrmTimeTrialMenu |
| 6 | | TfrmHallOfFame |
| 7 | | TfrmOptionsMenuSide |
| 8 | Credits | |

Titles 1–8 are in the file.

### 6.3 Runtime [C]

- **FormShow (0x4526d8):**
  - `memHelpText.Font := grdHelpTopics.Font`, then `Font.Size := 8`;
  - current := -1; `SelectTopic(0)`.
- **SelectTopic(i) (0x4525b4):** if `i ≠ current` and i is in range:
  - grid.Row := i; EnsureVisible;
  - memo.Clear; memo.Lines.Add(Text);
  - then two calls on the memo with 0, presumably SelStart := 0 / SelLength := 0, i.e. scrolled to top [I].
- **grdHelpTopicsClick:** `SelectTopic(grid.Row)`.
- **grdHelpTopicsDrawCell (0x45265c):** if row < Count, Font = Selected ? FontHighlight : Font; Title drawn left and vertically centred.
- **SelectByClass(name) (0x452508):** selects the topic whose Section equals `name` (UpperCase compare). If there is no match, nothing changes, so the form stays on topic 0 as set in FormShow.
- **btnExitClick:** `GoBack`.

### 6.4 Entry points [C]

- **TGameMenuScreen.btnHelpClick (0x452a68):** `ShowForm(frmHelp)` plus SelectByClass(Self.ClassName).
  - Settings ("TfrmSettingsMenu") and Controls ("TfrmControlsMenu") have no TOPICS entry, so both open on topic 0.
  - Options uses its own override with "TfrmOptionsMenuBase" (section 2.5), which also opens on topic 0.
- **btnContextHelpClick (0x452b9c):** activates ContextHelp (section 8.9).

---

## 7. TData: shared definitions, sounds and fonts [C]

TData is a data module. Its fields are referenced as `Data.<name>`.

### 7.1 Graphic definitions used by these forms

| Definition | Size | Bitmaps | RegionBmp | Press sound |
|---|---|---|---|---|
| btnDef | 100×50 | Up/Down/Focused/Hovered/Disabled | yes | wavReNo |
| btnHelpLeft | 51×57 | all 5 | yes | wavHuUi |
| btnHelpRight | 36×57 | all 5 | yes | wavHuUi |
| btnCheckDef | 30×30 | all 5 | yes | wavReYe |
| btnRadioDef | 30×30 | all 5 | yes | wavReYe |
| btnSlider | 14×16 | all 5 (Up `b0825d6b144eabca.png` …) | yes | none |
| btnKeyboard/Joystick/Gamepad/Steer | 66×66 | all 5 | **no** (rectangular) | wavReYe |
| btnValRight/ValLeft/ScrLeft/ScrRight, btnTab | – | – | per DFM | wavReYe |

- btnHelpLeft and btnHelpRight have `OnGetCaptionRect = btnGetCaptionRect` (0x44e44c), which is empty, so the rect is unchanged.
- **Press sound (0x44e7d4 and following, the OnButtonStateChange handlers):** plays only when **NewState == 1 (Down)**, `sound` is set and the stored SfxOn is True (0x44e454).
  - A checked box or radio is drawn with state 5, not 1, so pressing an already-checked control makes no sound.
- **Waves:**
  - wavSlider = trin.wav (`0b26eb81f7d34eb3.wav`)
  - wavHuUi = huui (`fded8ebcfe7efd42.wav`)
  - wavReUi = reui (`9d0794c018c61a71.wav`)
  - wavReYe = reye (`72cf1a3727cee405.wav`)
  - wavReNo = reno (`83e4ec58c853b686.wav`)
  - All are in `public/assets/tour1/menu/`.
- **TAnimate** (`aviCurrentCar`, 184×~98, StopFrame 40, Active False) appears only on Garage, LeagueMenu, QuickRace, Showroom and TimeTrial, not on the options forms. See `avi.json`.

### 7.2 Embedded fonts (TDaviEmbeddedFont) [C]

| Field | Font | File |
|---|---|---|
| MenuFont1 | HandelGotDLig | Handgotl.ttf |
| MenuFont2 | Square721 Ex BT | sqr721e.ttf |

- **Loading:** the TTF stream is written to a temp file and installed with `AddFontResource` (0x44ca94 and following).
- **Base font:** `CreateFont(11, …, FW_NORMAL 400, DEFAULT_CHARSET, FaceName)` (0x44cb9c). If installing fails, a TFont "Arial" is used (0x44cc6c).
- **Colour:** DataCreate (0x44dd60) sets both fonts' `Color := 0xF5FFFF` (TColor BGR, i.e. RGB #FFFFF5).
- **Port:** load both TTFs with `@font-face`. MenuCaps "Font=1" means HandelGotDLig; any other value means Square721 Ex BT.

---

## 8. Davilex components

### 8.1 TDaviGraphicDef (VMT 0x449ea0) [C]

**Fields:**
- +0x24 Up, +0x28 Down, +0x2c Focused, +0x30 Hovered, +0x34 Disabled, +0x38 RegionBmp (all TBitmap);
- +0x3c HRGN;
- +0x40 Width and +0x44 Height (defaults 104 and 24);
- +0x48 client list;
- +0x4c OnGetCaptionRect;
- +0x54 OnButtonStateChange.

**State → bitmap (0x44a530):**

| State | Bitmap |
|---|---|
| 0 | Up |
| 1 | Down |
| 2 | Focused |
| 3 | Hovered |
| 4 | Disabled |
| 5 | Down (checked) |

**Hit region (0x44a0bc):** the union of horizontal 1-pixel runs of RegionBmp pixels whose colour is **not black (0)**.
- **Port:** build a mask from RegionBmp (non-black = hit) and test `mask[y*w+x]` on pointer events. Without a RegionBmp, the whole rectangle is the hit area.

**Setting RegionBmp (0x44a438):**
- rebuilds the region;
- Def.Width/Height := bitmap size;
- notifies clients with message 0x4401 (resize + region).
- Other bitmap setters send 0x4400 (repaint).

**Caption rect (0x44a4e8):** `Rect(0, 0, stateBmp.Width, stateBmp.Height)`, then OnGetCaptionRect.

**OnButtonStateChange (0x44a4c4, called from 0x44ab80):** fired only when the state really changes, with `(Def, Button, OldState, NewState)`.

### 8.2 TDaviGraphicButton (VMT 0x44a6dc; a TButton subclass) [C]

**Fields:**
- +0x1fc Active/Default-look flag;
- +0x200 Definition;
- +0x204 DisabledFontColor (default 0xC0C0C0; the options buttons set clSilver);
- +0x208 hover flag;
- +0x210 last state;
- +0x214 OnMouseEnter, +0x21c OnMouseLeave.

**Window behaviour:**
- A real windowed owner-drawn button: CreateParams (0x44ac8c) `style |= BS_OWNERDRAW`. So it takes focus, follows TabOrder/TabStop and has Default/Cancel.
- **Size:** SetWindowRgn uses a copy of the Def region at CreateWnd (0x44ac9c) and on 0x4401 (0x44aee0). On 0x4401 it also calls `SetBounds(Left, Top, Def.Width, Def.Height)`. **The definition size overrides the DFM size.**
- Removing the Definition (0x44af80) clears the region and sets the size to 104×24.

**State selection (CN_DRAWITEM → 0x44ad08)**, first match wins:
1. not Enabled → 4;
2. ODS_SELECTED (mouse held down on it, or Space held) → 1;
3. hover flag → 3;
4. ODS_FOCUS **or** Active flag (+0x1fc; set by SetButtonStyle 0x44aed0 when the button is the current default) → 2;
5. else → 0.

**Painting:**
1. `Canvas.Draw(0, 0, stateBitmap)`, with no extra transparency handling.
2. `Canvas.Font := Font`. In state 4, `Font.Color := DisabledFontColor`.
3. `Brush.Style := bsClear`; `DrawText(Caption, captionRect, DT_CENTER|DT_VCENTER|DT_SINGLELINE)` (flags 0x25).
4. With no Definition it draws a standard button frame (DrawFrameControl).

**Messages:**
- CM_MOUSEENTER (0x44ac10): hover := True, repaint, OnMouseEnter.
- CM_MOUSELEAVE (0x44ac44): hover := False, repaint, OnMouseLeave.
- CM_ENABLEDCHANGED and CM_FONTCHANGED: repaint.
- WM_ERASEBKGND: no erase.
- **Double-click (0x44ac78):** re-sent as WM_LBUTTONDOWN, so a fast double-click produces two clicks.

**Keyboard [I, standard VCL TButton/TCustomForm]:**
- Space down/up clicks the focused button.
- Enter clicks the focused button, or the Default button if the focus is not on a button.
- Esc clicks the button with `Cancel = True`: btnBack, btnCancel.
- Tab and Shift+Tab move through TabStop controls in TabOrder.
- Arrow keys move to the next or previous control in TabOrder, ignoring TabStop. Exception: the slider takes arrows itself (8.6), and so does the Controls form in modes 1/2.

**Hover in the port:** pointer enter/leave on the region mask.

**Click:** fires on mouse-up inside the control after a mouse-down on it (standard BN_CLICKED). [I]

### 8.3 TDaviGraphicCheckBox (VMT 0x456d84) [C]

- +0x224 Checked.
- **Click (0x456ecc):** `Toggle` (vmt+0xc8 → 0x456ee4: `Checked := not Checked`), then inherited Click (OnClick).
- **SetChecked (0x4570c8):** repaint.
- **Draw (0x456f04)**, first match wins:
  1. disabled → 4;
  2. **Checked → 5 (Down bitmap)**, regardless of press, hover or focus;
  3. pressed → 1;
  4. hover → 3;
  5. ODS_FOCUS → 2 (the Active flag is ignored);
  6. else 0.
- It does **not** apply DisabledFontColor. The caption, empty in these forms, is drawn as for the button.

### 8.4 TDaviGraphicRadioButton (VMT 0x457160; descends from CheckBox) [C]

- **Toggle (0x457284):** `Checked := True` only, so clicking a checked radio keeps it checked.
- **SetChecked(True) (0x457460):** sets Checked := False on every other TDaviGraphicRadioButton with the **same Parent**.
  - In these forms all radios share the form as parent, so the three video radios form one group, and the four device radios form one group on their own form.
- **Draw (0x4572a4):** identical to the check box.

### 8.5 TDaviGraphicGrid (VMT 0x451130; TGraphicControl, not focusable) [C]

**Fields:**
- +0x118 ColCount, +0x11c ColWidths, +0x120 RowCount, +0x124 Row;
- +0x128 BorderColor, +0x12c GridLineColor, +0x130 ShowBorder, +0x131 ShowGridLines;
- +0x134 RowHeight, +0x138 TopRow, +0x13c MouseTracking;
- +0x140 FontHighlight, +0x144 FontHeader;
- +0x148 OnDrawCell.

**Constructor defaults:** 100×100, ColCount 5, RowCount 5, RowHeight 24, both colours clSilver, borders and lines on. A column with no stored width is 64.

**Paint (0x451b94):**
1. If ShowBorder: frame rect in BorderColor.
2. `Canvas.Font := Font`.
3. For `row = TopRow` while `row < RowCount` and `row < TopRow + ClientHeight div RowHeight`, call DrawRow.

There is no background fill: the overlay image shows through. [C: no FillRect in paint]

**DrawRow (0x451918):**
- `top = (row-TopRow)*RowHeight`; rows outside the clip are skipped.
- Columns are laid out left to right with ColWidths[i].
- For each cell:
  - if ShowGridLines: MoveTo(left,bottom) → LineTo(right,bottom) → LineTo(right,top-1) in GridLineColor;
  - `OnDrawCell(Sender=Canvas, Rect, Selected=(row==Row), ACol, ARow)`. The argument order was checked on the stack at 0x451a48.
- Cells are not clipped to the grid width, so columns that exceed ClientWidth simply overflow. Options widths 120+80+120+80 = 400 vs 394–402. [I]

**Mouse:**
- MouseDown (0x451ac4) with the left button: `Row := TopRow + Y div RowHeight`.
- MouseMove (0x451b14) with the left button held, if the point is inside **or** MouseTracking: same.
- OnClick is the standard TControl click (mouse-up).
- set_Row (0x451c4c) range-checks (0..RowCount-1) and invalidates the old and new rows.

**DrawCellText(text, rect, HAlign, VAlign) (0x451cf4):**
- `DT_SINGLELINE` plus H: 0 left / 1 `DT_CENTER` / 2 `DT_RIGHT`, and V: 0 top / 1 `DT_VCENTER` / 2 `DT_BOTTOM`;
- Brush bsClear;
- no padding.

**Fonts from MenuCaps (section 9):**
- Font = `FontColor` / `FontSize`;
- FontHighlight = `HighlightColor` / `HighlightSize`;
- FontHeader = `HeaderColor` / `HeaderSize`.
- All three use the same embedded face (the `Font` key).

### 8.6 TDaviGraphicSlider (VMT 0x457714; TCustomControl) and TDaviSliderNeedle (VMT 0x45759c) [C]

**Fields:**
- +0x1f0 LargeStep, +0x1f4 Min, +0x1f8 Max, +0x1fc Position;
- +0x200 BackImage, +0x204 Definition, +0x208 needle (a child TDaviGraphicButton subclass);
- +0x20c MarginVert, +0x210 MarginHorz;
- +0x214 DelayTime, +0x218 RepeatTime;
- +0x21c OnChange.

**Constructor (0x4580c8):** Width 200, Height = needle height + 10, LargeStep 5, margins 5, DelayTime 250, RepeatTime 50.

**Paint (0x458540):** draws BackImage at 0,0. The needle is a separate child control drawn with the btnSlider bitmaps and states (focus, hover, down and disabled per 8.2).

**set_Position (0x4585f0):**
- clamp to [Min, Max];
- place the needle: `Left = MarginHorz + (ClientWidth - needleW - 2*MarginHorz) * (Pos-Min) div (Max-Min)`, `Top = MarginVert` (0x458558/0x458320);
- `Changed` → OnChange (0x4583a8).
- Integer division. With the shipped values: track = 85-14 = 71 px, so `Left = 71*Pos div 100`.

**Keys (0x4583c8; WM_GETDLGCODE adds DLGC_WANTARROWS):**

| Key | Action |
|---|---|
| PgUp | +LargeStep |
| PgDn | −LargeStep |
| End | Position := Min |
| Home | Position := Max |
| Left, Down | −1 |
| Right, Up | +1 |

**Track click (MouseDown 0x45846c):**
1. Step −LargeStep if the click is left of the needle, else +LargeStep.
2. `SetTimer(1, DelayTime)`.
3. WM_TIMER 1 (0x45863c): kill timer 1, `SetTimer(2, RepeatTime)`.
4. Each timer 2 tick (0x458698): read the cursor; if it is inside the needle's bounds, `KillTimer(2)`. Otherwise re-invoke MouseDown at the cursor position, which steps toward the cursor again and re-arms timer 1.
5. MouseUp (0x458500): kill both timers.

Net effect: one step, a 250 ms pause, then one step every 50 ms toward the cursor until the needle reaches it or the button is released. [C for structure; the re-armed timer 1 never fires while timer 2 runs faster, I]

**Needle drag:**
- Needle MouseDown (0x457f04): remember the screen point and capture the mouse.
- MouseMove with the left button (0x457f5c): move the needle by dx, clamped to `[MarginHorz, ClientWidth - needleW - MarginHorz]`.
- Then `Position := Min + (Left - MarginHorz) * (Max-Min) div (ClientWidth - needleW - 2*MarginHorz)` (0x458208), and **OnChange fires on every move**. So the Sfx and Police sliders replay trin.wav repeatedly while dragging.

### 8.7 TDaviGraphicScrollbar (VMT 0x450014) and TDaviScrollbarThumb [C]

This is a vertical clone of the slider, used only by TfrmPlayerMenu's `Scrollbar` (605,110, 16×223, Definition btnScroll, Max 50).

**Differences from the slider:**
- It uses Height/ClientHeight and Top instead of Width/Left (0x45086c, 0x4509d8; default Height 200).
- **Keys (0x450cd8):**

  | Key | Action |
  |---|---|
  | PgUp | −LargeStep |
  | PgDn | +LargeStep |
  | End | Max |
  | Home | Min |
  | Up | −1 |
  | Down | +1 |

  There is no Left or Right handling.

Otherwise the bodies match the slider after normalising addresses.

### 8.8 TDaviStatusIndicator (VMT 0x45cd34; TGraphicControl) [C]

Not used on the options forms; used by the Garage, QuickRace, TimeTrial, Showroom and League car stats. Documented here for completeness.

**Fields:** +0x118 Delta, +0x11c Min, +0x120 Position, +0x124 Max, +0x128 DeltaColor, +0x12c BackColor; Color is the standard control colour.

**Constructor (0x45cefc):** BackColor 0 (black), Color 0x8000 (clGreen), DeltaColor 0xFF0000 (clBlue), Min 0, Max 100, Position 0, Delta 0, 100×10.

**Setters** (e.g. 0x45d174, 0x45d194) store the value and Invalidate only if it changed.

**Paint (0x45cf94):** with `W = Width`, `H = Height`:
1. If `Max > Min`: `p = (Position-Min)*W div (Max-Min)` and `d = W*Delta div (Max-Min)`; otherwise both are 0.
2. If `d < 1` (zero or negative delta):

   | Fill | From | To |
   |---|---|---|
   | Color | 0 | p+d |
   | DeltaColor | p+d | p |
   | BackColor | p | W |

3. Else:

   | Fill | From | To |
   |---|---|---|
   | Color | 0 | p |
   | DeltaColor | p | p+d |
   | BackColor | p+d | W |

Each fill is `FillRect(Rect(x0, 0, x1, H))`. There is no clamping in the paint; p+d > W (a tuned car) is cut off by the control's own rectangle, to which the VCL clips a graphic control. The port drew past it up to 1.1.10 (functional-parity.md, P-25). The DFM instances use 92×10, BackColor clBlack, Color clYellow (stiDamage clRed), DeltaColor clBlue.

### 8.9 TDaviContextHelp (VMT 0x44f934) and TGameMenuScreen.ContextHelpGetHelp [C]

**Fields:** +0x1ec THintWindow, +0x1f0 showing, +0x1f4 OnGetHelp.

**Activation:** btnContextHelpClick → 0x44fdd8: `Screen.Cursor := crHelp (-20)`; SetCapture to the ContextHelp control. Every click now goes to it.

**Next MouseDown (0x44fb04):**
- If a hint is showing, hide it (0x44fda8: ReleaseHandle, cursor default) and stop.
- Otherwise, if OnGetHelp is assigned:
  1. Convert the point to screen coordinates.
  2. Find the target (0x44fc60): start at the parent form and recurse into TWinControl children, last to first, testing the point against each child's bounds. **Visible is not checked**, so hidden controls (e.g. TfrmHelp's hidden buttons) can be hit. Graphic controls (TLabel, TImage, grid) are included as children. [C: iterates Controls]
  3. `OnGetHelp(Control, var Text := '', var Height := 100, var Width := 100)`.
  4. If Text ≠ '': `HintWindow.ActivateHint(Rect(x, y, x+Width, y+Height), Text)`, where x, y is the screen click point; showing := True; SetFocus (0x44fd14).
  5. Always `Screen.Cursor := crDefault`.
- MouseUp (0x44fc30): `MouseCapture := showing`. If nothing was shown, capture is released, so a click on a control without a hint simply ends help mode.
- KillFocus (0x44fdf4) also hides the hint.

**ContextHelpGetHelp (0x452ba8):**
- `Text := Control.Hint` (from MenuCaps `<name>.Hint`);
- `Width := 200`;
- `Height := DrawText(Text, Rect(0,0,200,0), DT_CALCRECT|DT_WORDBREAK)` height + 12, measured with the form Canvas font (MS Sans Serif -11).

**Appearance [I]:** a standard THintWindow, i.e. Application.HintColor (clInfoBk, pale yellow), a 1-px black border, Screen.HintFont (MS Sans Serif 8), word-wrapped text. The rect is not clamped to the screen.

### 8.10 TDaviWave [C]

- A component holding WAV data (`WavFileData`). The `Filename` is the authoring path only.
- Played through the menu's DirectSound wrapper (0x44e454) with the volume conversion from 3.3.
- Volume for button sounds: plays at the stored SfxVol. [I: same 0x44e454 path as the slider preview, which passes a volume]

---

## 9. MenuCaps.ini override loader (0x46e2e8) [C]

- **Loading:** initialization 0x46f2b8 opens `MenuCaps.ini` from the exe directory as TIniFile.
- **Section:** for each live form, the section is `Self.ClassName` (e.g. `TfrmSettingsMenu`).
- **Iteration:** the loader walks `Form.Components` and handles the component classes below. Keys are `<ComponentName>.<Prop>`.
- **Defaults:** for any key that is missing, the default comes from `[Default]` (read as `Default.<Prop>`). If that is also missing, the built-in value applies:

| Prop | Built-in | Shipped [Default] |
|---|---|---|
| Caption | `<No Value>` | `<No Value>` |
| Hint | '' | – |
| Font | 1 | 1 |
| FontSize | 10 | 10 |
| FontColor | 0xFFFFFF | 0x00F5FFFF |
| DisabledFontColor | 0xC0C0C0 | 0xA0A0A0 |
| HighlightSize / HighlightColor | 10 / 0xFFFF | 10 / 0x0000FFFF |
| HeaderSize / HeaderColor | 10 / 0xFFFFFF | 10 / 0x0023C17B |
| ColWidth0..9 | 100 | 100 for 0..4 |

Integers are read with ReadInteger, so `0x…` hex is accepted [I: Delphi StrToIntDef accepts `$`; `0x` acceptance relies on Val in D4, matching the shipped data parsing as intended]. Colours are TColor (0x00BBGGRR).

**Per class:**

- **TImage, TDaviStatusIndicator:** `Hint`, `Left`, `Top`.
- **TLabel and TButton**, which includes every TDaviGraphicButton, CheckBox and RadioButton. In order:
  1. `Font`: Assign the embedded TFont (1 → MenuFont1, else MenuFont2) (0x46e2b8).
  2. `Caption`. **Any label or button without a Caption key shows `<No Value>` unless code sets it later.**
  3. `Hint`.
  4. `FontSize` (points).
  5. `FontColor` (TFont.SetColor 0x41683c, at 0x46edef).
  6. `Left`, `Top`.
  7. `DisabledFontColor` (TDaviGraphicButton descendants only).
- **TEdit:** the same keys, but the FontColor default is clWindowText. TMemo is not touched, so memHelpText keeps its DFM font until TfrmHelp.FormShow copies the grid font.
- **TDaviGraphicGrid:**
  - `Font`, `Hint`, `FontSize`, `FontColor`;
  - FontHighlight := same face, then `HighlightSize`, `HighlightColor` (0x46eee1);
  - FontHeader := same face, then `HeaderSize`, `HeaderColor` (0x46efd6);
  - `Left`, `Top`;
  - `ColWidth0..min(ColCount,10)-1`, with the per-index `[Default] ColWidthN` fallback.
- Width and Height are never set.

**Pixel size:** `Font.Height = -MulDiv(size, 96, 72)` at 96 DPI, e.g. 8pt→-11, 9→-12, 10→-13, 11→-15, 12→-16, 28→-37. In CSS, use `font-size: <|Height|>px` (cell height including internal leading, as Windows does with negative heights = character height). [I: CSS px vs GDI character height differ slightly; verify visually]

---

## 10. Tour 2 (Autobahn Raser II, `disc2/Data/MenuData/Menu.exe`, md5 c01058491d16aa990032b59da7db56f2)

**Forms [C]:** the DFMs of TFRMOPTIONSMENUBASE, SIDE and FLOW, TFRMSETTINGSMENU, TFRMCONTROLSMENU, TFRMHELP, TGAMEMENUSCREEN and TDATA are byte-identical between tours. All bitmaps, sounds and fonts are the same.

**Code [I, strong]:**
- All 186 Davi/options/help/settings/controls methods exist in Tour 2 under the same names.
- 152 have identical decompiled bodies after normalising addresses.
- The other 34 differ only in Ghidra variable naming and typing. FormKeyDown, Grid paint, both grdKeysDrawCell and GameMenuScreen.FormCreate were spot-checked by diff. Settings and Controls FormShow use the same field offsets and MS indices.
- **Behaviour is therefore identical; only addresses differ.**

**Globals (Tour 2):**
- MenuStrings `[0x473f60]` (T1 `[0x474f60]`);
- sound flag `[0x473ccc]` (T1 `[0x474ccc]`);
- save `[0x4740ac]` (T1 `[0x4750ac]`).

**Address map T1 → T2 [C]:**

| Method | T1 | T2 |
|---|---|---|
| TfrmOptionsMenuBase.FormShow | 0x45c720 | 0x45bfd4 |
| TfrmOptionsMenuBase.grdKeysDrawCell | 0x45c544 | 0x45be28 |
| TfrmOptionsMenuSide.FormShow | 0x458938 | 0x458364 |
| TfrmControlsMenu.FormCreate | 0x459250 | 0x458c4c |
| TfrmControlsMenu.FormShow | 0x458f3c | 0x458948 |
| TfrmControlsMenu.FormKeyDown | 0x4595c0 | 0x458fa0 |
| TfrmControlsMenu.grdKeysDrawCell | 0x459078 | 0x458a84 |
| TfrmControlsMenu.btnOkClick | 0x458e14 | 0x458820 |
| TfrmSettingsMenu.FormShow | 0x459ed8 | 0x459864 |
| TfrmSettingsMenu.btnOkClick | 0x459d80 | 0x45970c |
| TfrmHelp.FormCreate / FormShow | 0x4521b8 / 0x4526d8 | 0x451d60 / 0x452264 |
| TGameMenuScreen.FormCreate | 0x4529c0 | 0x45254c |
| TGameMenuScreen.btnHelpClick | 0x452a68 | 0x4525e4 |
| TGameMenuScreen.btnContextHelpClick / ContextHelpGetHelp | 0x452b9c / 0x452ba8 | 0x452718 / 0x452724 |
| TDaviGraphicButton draw (vmt_0c4) | 0x44ad08 | 0x44abf4 |
| TDaviGraphicCheckBox draw | 0x456f04 | 0x456a70 |
| TDaviGraphicGrid paint | 0x451b94 | 0x4517a4 |
| TDaviGraphicSlider ctor | 0x4580c8 | 0x457bc0 |
| TDaviStatusIndicator paint | 0x45cf94 | 0x45c828 |
| TDaviContextHelp MouseDown | 0x44fb04 | 0x44f8a0 |
| TData.DataCreate | 0x44dd60 | 0x44db9c |

**INI data [C]:**
- **MenuCaps.ini:** the sections `[DEFAULT]`, `[TfrmOptionsMenu*]`, `[TfrmSettingsMenu]`, `[TfrmControlsMenu]` and `[TfrmHelp]` are identical (diff of the extracted sections is empty). The files differ elsewhere.
- **Menu.ini** (disc 2 name `Menu.ini`): `[CONTROLNAMES]`, `[CONTROLKEYS]` and the MENUSTRINGS used here (23–26, 41–46, 61, 77–79) are identical. MENUSTRINGS differs only in 32 (trailing space), 50 (7 instead of 6 etappes) and 53 (8 instead of 7).
- **MenuHelp.ini:** same TOPICS. Text differs in the Tournament topics ("beste racer van **Duitsland**" vs "Engeland") and the group stage counts (Groep A/B/C: 7/8/9 etappes vs 6/7/8).
- **Race INI targets:** Tour 2 writes to `Data\Game.ini` and `Data\Raser.ini`. Note the capital R on disc 2; Tour 1 has `raser.ini`. On a case-sensitive host, resolve case-insensitively. Raser.ini defaults are identical (RESOLUTION=3, 80/100/100). Only `NAME=Autobahn Raser II` and the palette lines differ.

---

## 11. Unresolved / not verified

1. **Exact keyboard semantics of the VCL dialog layer**: Enter on a non-button control, arrow navigation between buttons, Default-button routing. This is standard TCustomForm.CMDialogKey behaviour and was not re-traced in this binary. [I]
2. **Whether Alt (VK 18, shipped EXTRA2 default) and F10 can be captured** in Controls mode 2, since they come in as WM_SYSKEYDOWN. Needs a runtime test in the original. [U]
3. **The two memo calls after Lines.Add in TfrmHelp.SelectTopic** (vmt+0xcc(0), vmt+0xc8(0)) are assumed to be SelStart/SelLength := 0. [I]
4. **THintWindow look** (colour, font, border) is taken from VCL defaults; not checked against runtime screenshots. [I]
5. **Button-press sound volume and DirectSound buffer details of TDaviWave playback.** Only the dB mapping (0x44e708) is confirmed. [U]
6. **Font metrics:** GDI `Font.Height` vs CSS pixel size and the anti-aliasing of the embedded TTFs; verify against screenshots of the original. [U]
7. **Grid cells wider than the control** (400 px of columns in a 394 px grid on TfrmControlsMenu): whether GDI clipping to the TGraphicControl's parent rect cuts the last 6 px. In practice the key text is short. [I]
8. **New-player default values for TSettings and TControls** belong to the savegame constructor (see `docs/menu/data-model.md`) and were not re-checked here. [U]
