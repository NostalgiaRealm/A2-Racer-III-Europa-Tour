
/* ==== FUN_0042cc21 @ 0042cc21 ==== 
 * signature: undefined __stdcall FUN_0042cc21(void)
 * body: 0042cc21-0042cdf3
 */

void FUN_0042cc21(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar3 = DAT_004cc360;
  iVar2 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
  *(int *)(iVar2 + 0x60) = DAT_004cc360;
  uVar7 = *(undefined4 *)(DAT_0050b1d8 + iVar3 * 0x48);
  *(undefined4 *)(iVar2 + 0x58) = 1;
  *(undefined4 *)(iVar2 + 0x48) = uVar7;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_0050b51c != DAT_004cc360) {
    DAT_0050b51c = DAT_004cc360;
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                      (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + DAT_004cc360 * 0x48));
    if (iVar2 != 0) {
      FUN_0045ea60(iVar2);
      FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
    }
  }
  iVar2 = 0;
  do {
    iVar3 = FUN_0042c4b0(iVar2);
    if (*(int *)(&DAT_004cc498 + iVar3 * 0x134) != 0) {
      FUN_0042c510(iVar2);
      iVar3 = FUN_0042c4b0(iVar2);
      puVar5 = (undefined4 *)(&DAT_004cc368 + iVar3 * 0x134);
      puVar6 = &DAT_0050b4a4;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
      }
      piVar1 = DAT_0050b4e4;
      uVar8 = 1;
      uVar7 = 6;
      iVar3 = *DAT_0050b4e4;
      iVar4 = FUN_0042c4b0(iVar2);
      iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,4,2,&DAT_004cc3a8 + iVar4 * 0x134,uVar7,uVar8);
      if (iVar3 != 0) {
        FUN_00463cf0((byte *)s__s___d__DramPrimitive_error_0048fa00);
      }
      iVar3 = FUN_0042c4b0(iVar2);
      *(int *)(&DAT_004cc48c + iVar3 * 0x134) = *(int *)(&DAT_004cc48c + iVar3 * 0x134) + 1;
      iVar4 = FUN_0042c4b0(iVar2);
      if (*(int *)(&DAT_004cc494 + iVar4 * 0x134) <= *(int *)(&DAT_004cc48c + iVar3 * 0x134)) {
        iVar3 = FUN_0042c4b0(iVar2);
        *(undefined4 *)(&DAT_004cc498 + iVar3 * 0x134) = 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 100);
  return;
}


