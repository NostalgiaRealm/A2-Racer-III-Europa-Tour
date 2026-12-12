
/* ==== TfrmControlsMenu.FormCreate @ 00459250 ==== 
 * signature: undefined TfrmControlsMenu.FormCreate(void)
 * body: 00459250-00459400;00459424-0045944d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmControlsMenu_FormCreate(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  byte *extraout_EDX;
  byte *pbVar4;
  byte bVar5;
  undefined **ppuVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_60;
  undefined *puStackY_5c;
  undefined1 *puStackY_58;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  byte *pbStack_24;
  int iStack_20;
  uint uStack_1c;
  int *piStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_34 = &stack0xfffffffc;
  pbStack_24 = (byte *)0x0;
  iStack_c = 0;
  iStack_14 = 0;
  puStack_38 = &UNK_004594d8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x45927d;
  piStack_8 = param_1;
  TGameMenuScreen_FormCreate(param_1);
  piStack_10 = (int *)0x0;
  piStack_18 = (int *)0x0;
  puStack_44 = &UNK_0045944e;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = &stack0xfffffffc;
  FUN_00403d04((int *)&pbStack_24,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
               (undefined4 *)"MENU.INI");
  piStack_10 = FUN_00446c2c((int *)&PTR_TSafeIniFile_vmt_000_0044b06c,'\x01',
                            (undefined4 *)pbStack_24);
  piStack_18 = (int *)FUN_00402e50((int *)&PTR_TPersistent_vmt_000_0040de50,'\x01',extraout_ECX);
  bVar5 = 0;
  ppuVar6 = &PTR_DAT_00474be0;
  do {
    (**(code **)*piStack_10)(piStack_10,"CONTROLNAMES",*ppuVar6);
    FUN_00403a90(piStack_8 + bVar5 + 0x191,(undefined4 *)pbStack_24);
    bVar5 = bVar5 + 1;
    ppuVar6 = ppuVar6 + 1;
  } while (bVar5 != 7);
  iVar1 = (**(code **)(*piStack_10 + 8))(piStack_10,"CONTROLKEYS","count");
  piStack_8[200] = iVar1;
  if (99 < iVar1) {
    FUN_00403a20("Too many available keys");
  }
  uVar2 = piStack_8[200] - 1;
  if (SBORROW4(piStack_8[200],1)) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_20 = uVar2 + 1;
    uStack_1c = 0;
    do {
      FUN_00407bd8(uStack_1c,&iStack_c);
      puStackY_58 = (undefined1 *)0x45938e;
      FUN_0044b48c(piStack_10,"CONTROLKEYS",iStack_c,&iStack_14,piStack_18);
      puStackY_5c = &UNK_00459401;
      uStackY_60 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_60;
      puStackY_58 = &stack0xfffffffc;
      (**(code **)(*piStack_18 + 0xc))(piStack_18,0,&pbStack_24);
      uVar3 = FUN_00407c48(pbStack_24);
      uVar2 = uStack_1c;
      if (99 < uStack_1c) {
        uVar3 = thunk_FUN_00402738(uVar3);
      }
      piStack_8[uVar2 + 0xc9] = uVar3;
      (**(code **)(*piStack_18 + 0xc))(piStack_18,1,&pbStack_24);
      pbVar4 = pbStack_24;
      if (99 < uStack_1c) {
        puStackY_5c = (undefined *)0x4593e8;
        thunk_FUN_00402738(uStack_1c);
        pbVar4 = extraout_EDX;
      }
      puStackY_5c = (undefined *)0x4593f7;
      FUN_00403a90(piStack_8 + uVar2 + 0x12d,(undefined4 *)pbVar4);
      *in_FS_OFFSET = puStackY_58;
      uStack_1c = uStack_1c + 1;
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  *in_FS_OFFSET = 0;
  puStack_44 = &UNK_00459455;
  uStack_48 = 0x459445;
  FUN_00402e80(piStack_10);
  uStack_48 = 0x45944d;
  FUN_00402e80(piStack_18);
  return;
}


