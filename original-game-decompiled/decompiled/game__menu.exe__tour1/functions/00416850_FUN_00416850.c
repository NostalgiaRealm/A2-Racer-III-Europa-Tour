
/* ==== FUN_00416850 @ 00416850 ==== 
 * signature: undefined __register FUN_00416850(int param_1)
 * body: 00416850-004169aa;004169b2-004169cd
 */

void FUN_00416850(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  HFONT pHVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  undefined *local_48;
  LOGFONTA local_44;
  int local_8;
  
  pcStack_50 = (code *)&stack0xfffffffc;
  local_48 = (undefined *)0x0;
  pcStack_54 = thunk_FUN_004034e0;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  local_8 = *(int *)(param_1 + 0xc);
  if (*(int *)(local_8 + 8) == 0) {
    puStack_5c = (undefined1 *)0x416889;
    FUN_00415c7c(DAT_0047667c);
    pcStack_60 = thunk_FUN_004034e0;
    uStack_64 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_64;
    if (*(int *)(local_8 + 8) == 0) {
      local_44.lfHeight = *(LONG *)(local_8 + 0x14);
      local_44.lfWidth = 0;
      local_44.lfEscapement = 0;
      local_44.lfOrientation = 0;
      if ((*(byte *)(local_8 + 0x19) & 1) == 0) {
        local_44.lfWeight = 400;
      }
      else {
        local_44.lfWeight = 700;
      }
      local_44.lfItalic = (*(byte *)(local_8 + 0x19) & 2) != 0;
      local_44.lfUnderline = (*(byte *)(local_8 + 0x19) & 4) != 0;
      local_44.lfStrikeOut = (*(byte *)(local_8 + 0x19) & 8) != 0;
      local_44.lfCharSet = *(BYTE *)(local_8 + 0x1a);
      puStack_5c = &stack0xfffffffc;
      FUN_00403c5c((int *)&local_48,(byte *)(local_8 + 0x1b));
      iVar1 = FUN_00407a00(local_48,"Default");
      if (iVar1 == 0) {
        FUN_00403c5c((int *)&local_48,(byte *)s_MS_Sans_Serif_00474353);
        FUN_00408214(local_44.lfFaceName,local_48);
      }
      else {
        FUN_00403c5c((int *)&local_48,(byte *)(local_8 + 0x1b));
        FUN_00408214(local_44.lfFaceName,local_48);
      }
      local_44.lfQuality = '\0';
      local_44.lfOutPrecision = '\0';
      local_44.lfClipPrecision = '\0';
      uVar2 = TFont_get_Pitch(param_1);
      if ((char)uVar2 == '\x01') {
        local_44.lfPitchAndFamily = '\x02';
      }
      else if ((char)uVar2 == '\x02') {
        local_44.lfPitchAndFamily = '\x01';
      }
      else {
        local_44.lfPitchAndFamily = '\0';
      }
      pHVar3 = CreateFontIndirectA(&local_44);
      *(HFONT *)(local_8 + 8) = pHVar3;
    }
    *in_FS_OFFSET = uStack_64;
    puStack_5c = (undefined1 *)0x4169b2;
    pcStack_60 = (code *)0x4169aa;
    FUN_00415c88(DAT_0047667c);
    return;
  }
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_004169d5;
  pcStack_54 = (code *)0x4169cd;
  FUN_00403a3c((int *)&local_48);
  return;
}


