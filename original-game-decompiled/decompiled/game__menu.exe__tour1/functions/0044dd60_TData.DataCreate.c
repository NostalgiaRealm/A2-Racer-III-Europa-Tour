
/* ==== TData.DataCreate @ 0044dd60 ==== 
 * signature: undefined __register TData.DataCreate(int param_1)
 * body: 0044dd60-0044df0b;0044df44-0044df99
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TData_DataCreate(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *puVar3;
  undefined4 extraout_ECX_06;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x44dd8c;
  local_8 = param_1;
  FUN_00444120(*(undefined4 *)PTR_DAT_00474f5c,(int *)&local_10);
  puStack_2c = (undefined1 *)0x44dd97;
  FUN_00407fa0(local_10,(int *)&local_c);
  puStack_2c = (undefined1 *)0x44dda7;
  FUN_00403a90((int *)(local_8 + 0x110),local_c);
  puStack_2c = (undefined1 *)0x44ddb3;
  piVar1 = TMenuIni_vmt_008((int *)&PTR_TMenuIni_vmt_000_0044b1d8,'\x01',extraout_ECX);
  *(int **)(local_8 + 0x118) = piVar1;
  puStack_2c = (undefined1 *)0x44ddc8;
  piVar1 = TGameIni_vmt_008((int *)&PTR_TGameIni_vmt_000_0044b254,'\x01',extraout_ECX_00);
  *(int **)(local_8 + 0x114) = piVar1;
  puStack_2c = (undefined1 *)0x44dddd;
  piVar1 = TRaserIni_vmt_008((int *)&PTR_TRaserIni_vmt_000_0044b2b8,'\x01',extraout_ECX_01);
  *(int **)(local_8 + 0x11c) = piVar1;
  puStack_2c = (undefined1 *)0x44ddf2;
  uVar2 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX_02);
  *(undefined4 *)(local_8 + 0x120) = uVar2;
  puStack_2c = (undefined1 *)0x44de11;
  FUN_00403d04((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"MENU.INI");
  puStack_2c = (undefined1 *)0x44de22;
  FUN_0044b648(*(undefined4 **)(local_8 + 0x118),local_c);
  puStack_2c = (undefined1 *)0x44de38;
  FUN_00403d04((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"game.ini");
  puStack_2c = (undefined1 *)0x44de49;
  FUN_0044b648(*(undefined4 **)(local_8 + 0x114),local_c);
  puStack_2c = (undefined1 *)0x44de5f;
  FUN_00403d04((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"raser.ini");
  puStack_2c = (undefined1 *)0x44de70;
  FUN_0044b648(*(undefined4 **)(local_8 + 0x11c),local_c);
  puStack_2c = (undefined1 *)0x44de7c;
  piVar1 = TStatic_vmt_000((int *)&PTR_TStatic_vmt_000_0046f9f4,'\x01',extraout_ECX_03);
  *(int **)PTR_DAT_00474fb0 = piVar1;
  puStack_2c = (undefined1 *)0x44de99;
  FUN_00471028(*(int *)PTR_DAT_00474fb0,*(undefined4 **)(local_8 + 0x110));
  puStack_2c = (undefined1 *)0x44dea5;
  piVar1 = THighScoreFile_vmt_000
                     ((int *)&PTR_THighScoreFile_vmt_000_0044cef4,'\x01',extraout_ECX_04);
  *(int **)PTR_DAT_00474d70 = piVar1;
  puStack_2c = (undefined1 *)0x44dec3;
  FUN_00403d04((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"Scores.dat");
  puStack_2c = (undefined1 *)0x44decb;
  uVar2 = FUN_00407e10((undefined *)local_c);
  puVar3 = extraout_ECX_05;
  if ((char)uVar2 != '\0') {
    pcStack_30 = thunk_FUN_004032d8;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    puStack_2c = &stack0xfffffffc;
    FUN_00403d04((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"Scores.dat");
    FUN_0044d4fc(*(int **)PTR_DAT_00474d70,(undefined *)local_c);
    *in_FS_OFFSET = uStack_34;
    puVar3 = puStack_2c;
  }
  DAT_00476884 = 0;
  puStack_2c = (undefined1 *)0x44df61;
  TFont_set_Color(*(int **)(*(int *)(local_8 + 0x84) + 0x24),0xf5ffff,puVar3);
  puStack_2c = (undefined1 *)0x44df77;
  TFont_set_Color(*(int **)(*(int *)(local_8 + 0xd8) + 0x24),0xf5ffff,extraout_ECX_06);
  puStack_2c = (undefined1 *)0x44df7f;
  FUN_0044e93c(local_8);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044dfa1;
  pcStack_24 = (code *)0x44df99;
  FUN_00403a60((int *)&local_10,2);
  return;
}


