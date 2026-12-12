
/* ==== TfrmHelp.FormCreate @ 004521b8 ==== 
 * signature: undefined TfrmHelp.FormCreate(void)
 * body: 004521b8-00452305;00452331-0045236b
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHelp_FormCreate(int *param_1)

{
  int iVar1;
  uint uVar2;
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
  puStack_40 = &UNK_004524a8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x4521e5;
  piStack_8 = param_1;
  TGameMenuScreen_FormCreate(param_1);
  puStack_48 = (undefined1 *)0x4521f1;
  iVar1 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX);
  piStack_8[0xbe] = iVar1;
  piStack_c = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_4c = &UNK_0045236c;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  puStack_48 = &stack0xfffffffc;
  FUN_00403d04((int *)&puStack_2c,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
               (undefined4 *)"MenuHelp.ini");
  piStack_c = FUN_00446c2c((int *)&PTR_TSafeIniFile_vmt_000_0044b06c,'\x01',puStack_2c);
  piStack_1c = (int *)FUN_00402e50((int *)&PTR_TPersistent_vmt_000_0040de50,'\x01',extraout_ECX_00);
  iVar1 = (**(code **)(*piStack_c + 8))(piStack_c,"TOPICS","Count");
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_28 = uVar2 + 1;
    iStack_14 = 0;
    do {
      FUN_00407bd8(iStack_14,aiStack_24);
      puStackY_60 = (undefined1 *)0x4522a1;
      FUN_0044b48c(piStack_c,"TOPICS",aiStack_24[0],aiStack_24 + 1,piStack_1c);
      iStack_18 = 0;
      puStackY_64 = &UNK_00452306;
      uStackY_68 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_68;
      puStackY_60 = &stack0xfffffffc;
      iStack_18 = FUN_00402e50((int *)&UNK_0045217c,'\x01',extraout_ECX_01);
      (**(code **)(*piStack_1c + 0xc))(piStack_1c,0,&puStack_2c);
      FUN_00403a90((int *)(iStack_18 + 4),puStack_2c);
      (**(code **)(*piStack_1c + 0xc))(piStack_1c,1,&puStack_2c);
      puStackY_64 = (undefined *)0x4522fc;
      FUN_00403a90((int *)(iStack_18 + 8),puStack_2c);
      *in_FS_OFFSET = puStackY_60;
      FUN_0040f010((undefined4 *)piStack_8[0xbe],iStack_18);
      iStack_14 = iStack_14 + 1;
      iStack_28 = iStack_28 + -1;
    } while (iStack_28 != 0);
  }
  *in_FS_OFFSET = 0;
  puStack_4c = &UNK_00452373;
  uStack_50 = 0x452363;
  FUN_00402e80(piStack_c);
  uStack_50 = 0x45236b;
  FUN_00402e80(piStack_1c);
  return;
}


