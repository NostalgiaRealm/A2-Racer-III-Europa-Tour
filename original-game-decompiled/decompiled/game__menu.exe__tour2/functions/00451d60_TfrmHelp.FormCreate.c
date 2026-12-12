
/* ==== TfrmHelp.FormCreate @ 00451d60 ==== 
 * signature: undefined TfrmHelp.FormCreate(void)
 * body: 00451d60-00451ea4;00451ed0-00451f0a
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHelp_FormCreate(int *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_68;
  undefined *puStackY_64;
  undefined1 *puStackY_60;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined4 *puStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  int *piStack_c;
  int *piStack_8;
  
  puStack_3c = &stack0xfffffffc;
  puStack_2c = (undefined4 *)0x0;
  aiStack_24[1] = 0;
  aiStack_24[0] = 0;
  puStack_40 = &UNK_0045203e;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x451d8d;
  piStack_8 = param_1;
  TGameMenuScreen_FormCreate(param_1);
  puStack_48 = (undefined1 *)0x451d99;
  iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX);
  piStack_8[0xbe] = iVar1;
  piStack_c = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_4c = &UNK_00451f0b;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  puStack_48 = &stack0xfffffffc;
  FUN_00403cf4((int *)&puStack_2c,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
               (undefined4 *)"MenuHelp.ini");
  piStack_c = FUN_00446c1c((int *)&PTR_TSafeIniFile_vmt_000_0044af58,'\x01',puStack_2c);
  piStack_1c = (int *)FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',extraout_ECX_00);
  iVar1 = (**(code **)(*piStack_c + 8))(piStack_c,"TOPICS","Count");
  if (-1 < iVar1 + -1) {
    iStack_14 = 0;
    iStack_28 = iVar1;
    do {
      FUN_00407bc8(iStack_14,aiStack_24);
      puStackY_60 = (undefined1 *)0x451e40;
      FUN_0044b378(piStack_c,"TOPICS",aiStack_24[0],aiStack_24 + 1,piStack_1c);
      iStack_18 = 0;
      puStackY_64 = &UNK_00451ea5;
      uStackY_68 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_68;
      puStackY_60 = &stack0xfffffffc;
      iStack_18 = FUN_00402e40((int *)&UNK_00451d24,'\x01',extraout_ECX_01);
      (**(code **)(*piStack_1c + 0xc))(piStack_1c,0,&puStack_2c);
      FUN_00403a80((int *)(iStack_18 + 4),puStack_2c);
      (**(code **)(*piStack_1c + 0xc))(piStack_1c,1,&puStack_2c);
      puStackY_64 = (undefined *)0x451e9b;
      FUN_00403a80((int *)(iStack_18 + 8),puStack_2c);
      *in_FS_OFFSET = puStackY_60;
      FUN_0040f000((undefined4 *)piStack_8[0xbe],iStack_18);
      iStack_14 = iStack_14 + 1;
      iStack_28 = iStack_28 + -1;
    } while (iStack_28 != 0);
  }
  *in_FS_OFFSET = 0;
  puStack_4c = &UNK_00451f12;
  uStack_50 = 0x451f02;
  FUN_00402e70(piStack_c);
  uStack_50 = 0x451f0a;
  FUN_00402e70(piStack_1c);
  return;
}


