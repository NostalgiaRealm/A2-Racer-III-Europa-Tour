
/* ==== FUN_00432ad0 @ 00432ad0 ==== 
 * signature: undefined __stdcall FUN_00432ad0(void)
 * body: 00432ad0-00432e00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00432ad0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStackY_50 [6];
  undefined4 uStackY_38;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  if (DAT_004da4a4 != 0) {
    (**(code **)(*DAT_0050b76c + 0x58))();
  }
  if (DAT_004da490 == 0) {
    FUN_0042c2b0();
  }
  FUN_00460800(0);
  if (DAT_004da490 == 0) {
    iVar1 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
    *(undefined4 *)(iVar1 + 0x60) = 0;
    uVar5 = *DAT_0050b1d8;
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar5;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      FUN_00428530(iVar1);
    }
    if (DAT_0050b51c != 0) {
      DAT_0050b51c = 0;
      iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))();
      if (iVar1 != 0) {
        FUN_0045ea60(iVar1);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
  }
  iVar1 = (**(code **)(*DAT_0050b4e4 + 0x28))();
  if (iVar1 != 0) {
    FUN_0045ea60(iVar1);
    FUN_00463cf0((byte *)s__s__d____D3DError_Begin_Scene_____00492e08);
  }
  iVar1 = DAT_004da470;
  iVar2 = FUN_00432e70(2);
  FUN_0044c8c0(&DAT_004e54d0,iVar2,iVar1);
  FUN_00425f80();
  if (DAT_004da490 == 0) {
    iVar1 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
    *(undefined4 *)(iVar1 + 0x60) = 0;
    uVar5 = *DAT_0050b1d8;
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar5;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))();
    }
    if (DAT_0050b51c != 0) {
      DAT_0050b51c = 0;
      iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))();
      if (iVar1 != 0) {
        FUN_0045ea60(iVar1);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
  }
  iVar1 = DAT_004da470;
  iVar2 = FUN_00432e70(2);
  FUN_00447270(iVar2,iVar1);
  puVar3 = (undefined4 *)
           (DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4) * 0xa9 + 0x10);
  puVar4 = auStackY_50;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0043d380();
  iVar1 = DAT_004da470;
  iVar2 = FUN_00432e70(2);
  FUN_00420420(iVar2,iVar1);
  if ((DAT_004da52c != 0) && (0 < DAT_004da4e4)) {
    FUN_0042a680(&DAT_004accb8);
  }
  FUN_0042be40();
  FUN_0042d980();
  FUN_00428200();
  iVar1 = (**(code **)(*DAT_0050b4e4 + 0x2c))();
  if (iVar1 != 0) {
    FUN_0045ea60(iVar1);
    FUN_00463cf0((byte *)s__s__d____D3DError_End_Scene____s_00492e54);
  }
  if ((DAT_004da50c != 0) && (iVar1 = FUN_004656f0(0x7b), iVar1 != 0)) {
    FUN_00449130(0x4e5de0);
    pcVar7 = s_frameRate___f_Real___f_00492e78;
    uVar6 = 0x50;
    uVar5 = 10;
    iVar1 = FUN_0042e090();
    uStackY_38 = 0x432d93;
    FUN_004657d0(iVar1,uVar5,uVar6,(byte *)pcVar7);
    pcVar7 = s_vchunks___d_00492e90;
    uVar6 = 100;
    uVar5 = 10;
    iVar1 = FUN_0042e090();
    FUN_004657d0(iVar1,uVar5,uVar6,(byte *)pcVar7);
    pcVar7 = s_road_tris_verts____d____d__00492e9c;
    uVar6 = 0x78;
    uVar5 = 10;
    iVar1 = FUN_0042e090();
    FUN_004657d0(iVar1,uVar5,uVar6,(byte *)pcVar7);
    FUN_00445550();
    FUN_00445540();
    pcVar7 = s_object_tris_verts____d____d__00492eb8;
    uVar6 = 0x8c;
    uVar5 = 10;
    iVar1 = FUN_0042e090();
    FUN_004657d0(iVar1,uVar5,uVar6,(byte *)pcVar7);
  }
  return;
}


