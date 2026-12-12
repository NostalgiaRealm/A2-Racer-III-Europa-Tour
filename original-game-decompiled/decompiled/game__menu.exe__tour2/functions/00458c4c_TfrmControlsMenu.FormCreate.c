
/* ==== TfrmControlsMenu.FormCreate @ 00458c4c ==== 
 * signature: undefined TfrmControlsMenu.FormCreate(void)
 * body: 00458c4c-00458ddf;00458e03-00458e2c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmControlsMenu_FormCreate(int *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  byte bVar2;
  undefined **ppuVar3;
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
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_34 = &stack0xfffffffc;
  pbStack_24 = (byte *)0x0;
  iStack_c = 0;
  iStack_14 = 0;
  puStack_38 = &UNK_00458eb7;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x458c79;
  piStack_8 = param_1;
  TGameMenuScreen_FormCreate(param_1);
  piStack_10 = (int *)0x0;
  piStack_18 = (int *)0x0;
  puStack_44 = &UNK_00458e2d;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = &stack0xfffffffc;
  FUN_00403cf4((int *)&pbStack_24,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
               (undefined4 *)"MENU.INI");
  piStack_10 = FUN_00446c1c((int *)&PTR_TSafeIniFile_vmt_000_0044af58,'\x01',
                            (undefined4 *)pbStack_24);
  piStack_18 = (int *)FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',extraout_ECX);
  bVar2 = 0;
  ppuVar3 = &PTR_DAT_00473be0;
  do {
    (**(code **)*piStack_10)(piStack_10,"CONTROLNAMES",*ppuVar3);
    FUN_00403a80(piStack_8 + bVar2 + 0x191,(undefined4 *)pbStack_24);
    bVar2 = bVar2 + 1;
    ppuVar3 = ppuVar3 + 1;
  } while (bVar2 != 7);
  iVar1 = (**(code **)(*piStack_10 + 8))(piStack_10,"CONTROLKEYS","count");
  piStack_8[200] = iVar1;
  if (99 < iVar1) {
    FUN_00403a10("Too many available keys");
  }
  if (-1 < piStack_8[200] + -1) {
    iStack_1c = 0;
    iStack_20 = piStack_8[200];
    do {
      FUN_00407bc8(iStack_1c,&iStack_c);
      puStackY_58 = (undefined1 *)0x458d81;
      FUN_0044b378(piStack_10,"CONTROLKEYS",iStack_c,&iStack_14,piStack_18);
      puStackY_5c = &UNK_00458de0;
      uStackY_60 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_60;
      puStackY_58 = &stack0xfffffffc;
      (**(code **)(*piStack_18 + 0xc))(piStack_18,0,&pbStack_24);
      iVar1 = FUN_00407c38(pbStack_24);
      piStack_8[iStack_1c + 0xc9] = iVar1;
      (**(code **)(*piStack_18 + 0xc))(piStack_18,1,&pbStack_24);
      puStackY_5c = (undefined *)0x458dd6;
      FUN_00403a80(piStack_8 + iStack_1c + 0x12d,(undefined4 *)pbStack_24);
      *in_FS_OFFSET = puStackY_58;
      iStack_1c = iStack_1c + 1;
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  *in_FS_OFFSET = 0;
  puStack_44 = &UNK_00458e34;
  uStack_48 = 0x458e24;
  FUN_00402e70(piStack_10);
  uStack_48 = 0x458e2c;
  FUN_00402e70(piStack_18);
  return;
}


