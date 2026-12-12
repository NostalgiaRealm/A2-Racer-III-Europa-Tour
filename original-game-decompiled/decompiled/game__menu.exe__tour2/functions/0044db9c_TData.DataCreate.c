
/* ==== TData.DataCreate @ 0044db9c ==== 
 * signature: undefined __register TData.DataCreate(int param_1)
 * body: 0044db9c-0044dd47;0044dd80-0044ddd5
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
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x44dbc8;
  local_8 = param_1;
  FUN_00444110(*(undefined4 *)PTR_DAT_00473f5c,(int *)&local_10);
  puStack_2c = (undefined1 *)0x44dbd3;
  FUN_00407f90(local_10,(int *)&local_c);
  puStack_2c = (undefined1 *)0x44dbe3;
  FUN_00403a80((int *)(local_8 + 0x110),local_c);
  puStack_2c = (undefined1 *)0x44dbef;
  piVar1 = TMenuIni_vmt_008((int *)&PTR_TMenuIni_vmt_000_0044b0c4,'\x01',extraout_ECX);
  *(int **)(local_8 + 0x118) = piVar1;
  puStack_2c = (undefined1 *)0x44dc04;
  piVar1 = TGameIni_vmt_008((int *)&PTR_TGameIni_vmt_000_0044b140,'\x01',extraout_ECX_00);
  *(int **)(local_8 + 0x114) = piVar1;
  puStack_2c = (undefined1 *)0x44dc19;
  piVar1 = TRaserIni_vmt_008((int *)&PTR_TRaserIni_vmt_000_0044b1a4,'\x01',extraout_ECX_01);
  *(int **)(local_8 + 0x11c) = piVar1;
  puStack_2c = (undefined1 *)0x44dc2e;
  uVar2 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_02);
  *(undefined4 *)(local_8 + 0x120) = uVar2;
  puStack_2c = (undefined1 *)0x44dc4d;
  FUN_00403cf4((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"MENU.INI");
  puStack_2c = (undefined1 *)0x44dc5e;
  FUN_0044b524(*(undefined4 **)(local_8 + 0x118),local_c);
  puStack_2c = (undefined1 *)0x44dc74;
  FUN_00403cf4((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"game.ini");
  puStack_2c = (undefined1 *)0x44dc85;
  FUN_0044b524(*(undefined4 **)(local_8 + 0x114),local_c);
  puStack_2c = (undefined1 *)0x44dc9b;
  FUN_00403cf4((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"raser.ini");
  puStack_2c = (undefined1 *)0x44dcac;
  FUN_0044b524(*(undefined4 **)(local_8 + 0x11c),local_c);
  puStack_2c = (undefined1 *)0x44dcb8;
  piVar1 = TStatic_vmt_000((int *)&PTR_TStatic_vmt_000_0046ec84,'\x01',extraout_ECX_03);
  *(int **)PTR_DAT_00473fb0 = piVar1;
  puStack_2c = (undefined1 *)0x44dcd5;
  FUN_004702b8(*(int *)PTR_DAT_00473fb0,*(undefined4 **)(local_8 + 0x110));
  puStack_2c = (undefined1 *)0x44dce1;
  piVar1 = THighScoreFile_vmt_000((int *)FUN_0044cd60,'\x01',extraout_ECX_04);
  *(int **)PTR_DAT_00473d70 = piVar1;
  puStack_2c = (undefined1 *)0x44dcff;
  FUN_00403cf4((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"Scores.dat");
  puStack_2c = (undefined1 *)0x44dd07;
  uVar2 = FUN_00407e00((undefined *)local_c);
  puVar3 = extraout_ECX_05;
  if ((char)uVar2 != '\0') {
    pcStack_30 = thunk_FUN_004032c8;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    puStack_2c = &stack0xfffffffc;
    FUN_00403cf4((int *)&local_c,*(undefined4 **)(local_8 + 0x110),(undefined4 *)"Scores.dat");
    FUN_0044d338(*(int **)PTR_DAT_00473d70,(undefined *)local_c);
    *in_FS_OFFSET = uStack_34;
    puVar3 = puStack_2c;
  }
  DAT_00475884 = 0;
  puStack_2c = (undefined1 *)0x44dd9d;
  TFont_set_Color(*(int **)(*(int *)(local_8 + 0x84) + 0x24),0xf5ffff,puVar3);
  puStack_2c = (undefined1 *)0x44ddb3;
  TFont_set_Color(*(int **)(*(int *)(local_8 + 0xd8) + 0x24),0xf5ffff,extraout_ECX_06);
  puStack_2c = (undefined1 *)0x44ddbb;
  FUN_0044e738(local_8);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044dddd;
  pcStack_24 = (code *)0x44ddd5;
  FUN_00403a50((int *)&local_10,2);
  return;
}


