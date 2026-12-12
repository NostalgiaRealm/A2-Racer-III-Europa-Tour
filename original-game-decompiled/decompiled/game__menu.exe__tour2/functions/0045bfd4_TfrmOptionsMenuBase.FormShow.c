
/* ==== TfrmOptionsMenuBase.FormShow @ 0045bfd4 ==== 
 * signature: undefined TfrmOptionsMenuBase.FormShow(void)
 * body: 0045bfd4-0045c167;0045c18b-0045c1b4
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOptionsMenuBase_FormShow(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  byte bVar3;
  undefined **ppuVar4;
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
  int iStack_8;
  
  puStack_34 = &stack0xfffffffc;
  pbStack_24 = (byte *)0x0;
  iStack_c = 0;
  iStack_14 = 0;
  puStack_38 = &UNK_0045c3e6;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x45c001;
  iStack_8 = param_1;
  TGameMenuScreen_FormShow();
  piStack_10 = (int *)0x0;
  piStack_18 = (int *)0x0;
  puStack_44 = &UNK_0045c1b5;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = &stack0xfffffffc;
  FUN_00403cf4((int *)&pbStack_24,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
               (undefined4 *)"MENU.INI");
  piStack_10 = FUN_00446c1c((int *)&PTR_TSafeIniFile_vmt_000_0044af58,'\x01',
                            (undefined4 *)pbStack_24);
  piStack_18 = (int *)FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',extraout_ECX);
  bVar3 = 0;
  ppuVar4 = &PTR_DAT_00473c18;
  do {
    (**(code **)*piStack_10)(piStack_10,"CONTROLNAMES",*ppuVar4);
    FUN_00403a80((int *)(iStack_8 + 0x314 + (uint)bVar3 * 4),(undefined4 *)pbStack_24);
    bVar3 = bVar3 + 1;
    ppuVar4 = ppuVar4 + 1;
  } while (bVar3 != 7);
  iVar1 = (**(code **)(*piStack_10 + 8))(piStack_10,"CONTROLKEYS","count");
  *(int *)(iStack_8 + 0x310) = iVar1;
  if (99 < iVar1) {
    FUN_00403a10("Too many available keys");
  }
  if (-1 < *(int *)(iStack_8 + 0x310) + -1) {
    iStack_1c = 0;
    iStack_20 = *(int *)(iStack_8 + 0x310);
    do {
      FUN_00407bc8(iStack_1c,&iStack_c);
      puStackY_58 = (undefined1 *)0x45c109;
      FUN_0044b378(piStack_10,"CONTROLKEYS",iStack_c,&iStack_14,piStack_18);
      puStackY_5c = &UNK_0045c168;
      uStackY_60 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_60;
      puStackY_58 = &stack0xfffffffc;
      (**(code **)(*piStack_18 + 0xc))(piStack_18,0,&pbStack_24);
      uVar2 = FUN_00407c38(pbStack_24);
      *(undefined4 *)(iStack_8 + 0x4dc + iStack_1c * 4) = uVar2;
      (**(code **)(*piStack_18 + 0xc))(piStack_18,1,&pbStack_24);
      puStackY_5c = (undefined *)0x45c15e;
      FUN_00403a80((int *)(iStack_8 + 0x34c + iStack_1c * 4),(undefined4 *)pbStack_24);
      *in_FS_OFFSET = puStackY_58;
      iStack_1c = iStack_1c + 1;
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  *in_FS_OFFSET = 0;
  puStack_44 = &UNK_0045c1bc;
  uStack_48 = 0x45c1ac;
  FUN_00402e70(piStack_10);
  uStack_48 = 0x45c1b4;
  FUN_00402e70(piStack_18);
  return;
}


