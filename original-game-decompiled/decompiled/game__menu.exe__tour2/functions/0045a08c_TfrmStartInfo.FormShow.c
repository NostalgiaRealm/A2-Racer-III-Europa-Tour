
/* ==== TfrmStartInfo.FormShow @ 0045a08c ==== 
 * signature: undefined TfrmStartInfo.FormShow(void)
 * body: 0045a08c-0045a32f;0045a353-0045a37c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmStartInfo_FormShow(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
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
  puStack_38 = &UNK_0045a4d0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x45a0b9;
  iStack_8 = param_1;
  TGameMenuScreen_FormShow();
  iVar1 = *(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x44) + 0x20);
  if (iVar1 == 1) {
    puStack_40 = (undefined1 *)0x45a0f5;
    FUN_00403cf4((int *)&pbStack_24,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
                 (undefined4 *)"keyboard1.bmp");
    puStack_40 = (undefined1 *)0x45a10c;
    FUN_00419a90(*(int **)(*(int *)(iStack_8 + 0x304) + 0x118),pbStack_24);
    uVar2 = extraout_EDX_00;
  }
  else if (iVar1 == 2) {
    puStack_40 = (undefined1 *)0x45a15e;
    FUN_00403cf4((int *)&pbStack_24,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
                 (undefined4 *)"gamepad1.bmp");
    puStack_40 = (undefined1 *)0x45a175;
    FUN_00419a90(*(int **)(*(int *)(iStack_8 + 0x304) + 0x118),pbStack_24);
    uVar2 = extraout_EDX_02;
  }
  else if (iVar1 == 3) {
    puStack_40 = (undefined1 *)0x45a12b;
    FUN_00403cf4((int *)&pbStack_24,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
                 (undefined4 *)"joystick1.bmp");
    puStack_40 = (undefined1 *)0x45a142;
    FUN_00419a90(*(int **)(*(int *)(iStack_8 + 0x304) + 0x118),pbStack_24);
    uVar2 = extraout_EDX_01;
  }
  else {
    uVar2 = extraout_EDX;
    if (iVar1 == 4) {
      puStack_40 = (undefined1 *)0x45a191;
      FUN_00403cf4((int *)&pbStack_24,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
                   (undefined4 *)"steer1.bmp");
      puStack_40 = (undefined1 *)0x45a1a8;
      FUN_00419a90(*(int **)(*(int *)(iStack_8 + 0x304) + 0x118),pbStack_24);
      uVar2 = extraout_EDX_03;
    }
  }
  puStack_40 = (undefined1 *)0x45a1c9;
  (**(code **)(**(int **)(iStack_8 + 0x2fc) + 0xbc))
            (*(int **)(iStack_8 + 0x2fc),
             CONCAT31((int3)((uint)uVar2 >> 8),
                      *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0x18)) ^ 1);
  piStack_10 = (int *)0x0;
  piStack_18 = (int *)0x0;
  puStack_44 = &UNK_0045a37d;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = &stack0xfffffffc;
  FUN_00403cf4((int *)&pbStack_24,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
               (undefined4 *)"MENU.INI");
  piStack_10 = FUN_00446c1c((int *)&PTR_TSafeIniFile_vmt_000_0044af58,'\x01',
                            (undefined4 *)pbStack_24);
  piStack_18 = (int *)FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',extraout_ECX);
  bVar3 = 0;
  ppuVar4 = &PTR_DAT_00473bfc;
  do {
    (**(code **)*piStack_10)(piStack_10,"CONTROLNAMES",*ppuVar4);
    FUN_00403a80((int *)(iStack_8 + 800 + (uint)bVar3 * 4),(undefined4 *)pbStack_24);
    bVar3 = bVar3 + 1;
    ppuVar4 = ppuVar4 + 1;
  } while (bVar3 != 7);
  iVar1 = (**(code **)(*piStack_10 + 8))(piStack_10,"CONTROLKEYS","count");
  *(int *)(iStack_8 + 0x31c) = iVar1;
  if (99 < iVar1) {
    FUN_00403a10("Too many available keys");
  }
  if (-1 < *(int *)(iStack_8 + 0x31c) + -1) {
    iStack_1c = 0;
    iStack_20 = *(int *)(iStack_8 + 0x31c);
    do {
      FUN_00407bc8(iStack_1c,&iStack_c);
      puStackY_58 = (undefined1 *)0x45a2d1;
      FUN_0044b378(piStack_10,"CONTROLKEYS",iStack_c,&iStack_14,piStack_18);
      puStackY_5c = &UNK_0045a330;
      uStackY_60 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_60;
      puStackY_58 = &stack0xfffffffc;
      (**(code **)(*piStack_18 + 0xc))(piStack_18,0,&pbStack_24);
      uVar2 = FUN_00407c38(pbStack_24);
      *(undefined4 *)(iStack_8 + 0x4e8 + iStack_1c * 4) = uVar2;
      (**(code **)(*piStack_18 + 0xc))(piStack_18,1,&pbStack_24);
      puStackY_5c = (undefined *)0x45a326;
      FUN_00403a80((int *)(iStack_8 + 0x358 + iStack_1c * 4),(undefined4 *)pbStack_24);
      *in_FS_OFFSET = puStackY_58;
      iStack_1c = iStack_1c + 1;
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  *in_FS_OFFSET = 0;
  puStack_44 = &UNK_0045a384;
  uStack_48 = 0x45a374;
  FUN_00402e70(piStack_10);
  uStack_48 = 0x45a37c;
  FUN_00402e70(piStack_18);
  return;
}


