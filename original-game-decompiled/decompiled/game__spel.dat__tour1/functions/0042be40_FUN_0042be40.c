
/* ==== FUN_0042be40 @ 0042be40 ==== 
 * signature: undefined __stdcall FUN_0042be40(void)
 * body: 0042be40-0042c0af
 */

void FUN_0042be40(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 auStack_40 [16];
  
  iVar2 = DAT_004cc2f0;
  if (DAT_004da4cc != 0) {
    iVar3 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
    *(int *)(iVar3 + 0x60) = DAT_004cc2f0;
    uVar7 = *(undefined4 *)(DAT_0050b1d8 + iVar2 * 0x48);
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x48) = uVar7;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      FUN_00428530(iVar3);
    }
    if (DAT_0050b51c != DAT_004cc2f0) {
      DAT_0050b51c = DAT_004cc2f0;
      iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                        (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + DAT_004cc2f0 * 0x48));
      if (iVar2 != 0) {
        FUN_0045ea60(iVar2);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
    if (DAT_004da454 == 0) {
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,1);
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x13,6);
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x14,5);
    }
    FUN_0042bda0();
    puVar5 = &DAT_0050afe8;
    puVar6 = auStack_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = auStack_40;
    puVar6 = &DAT_0050b4a4;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
    if (iVar2 != 0) {
      FUN_0045ea60(iVar2);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
    }
    iVar2 = 0;
    do {
      iVar3 = FUN_0042b540(iVar2);
      if (*(int *)(&DAT_004ae6b4 + iVar3 * 0x1910) != 0) {
        iVar3 = FUN_0042b540(iVar2);
        piVar1 = DAT_0050b4e4;
        if (2 < *(int *)(&DAT_004acdb0 + iVar3 * 0x1910)) {
          uVar8 = 1;
          iVar3 = *DAT_0050b4e4;
          iVar4 = FUN_0042b540(iVar2);
          uVar7 = *(undefined4 *)(&DAT_004acdb0 + iVar4 * 0x1910);
          iVar4 = FUN_0042b540(iVar2);
          iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,5,2,&DAT_004acdb4 + iVar4 * 0x1910,uVar7,uVar8)
          ;
          if (iVar3 != 0) {
            FUN_00463cf0((byte *)s__s___d__DramPrimitive_error_0048f7ec);
          }
          piVar1 = DAT_0050b4e4;
          uVar8 = 1;
          iVar3 = *DAT_0050b4e4;
          iVar4 = FUN_0042b540(iVar2);
          uVar7 = *(undefined4 *)(&DAT_004acdb0 + iVar4 * 0x1910);
          iVar4 = FUN_0042b540(iVar2);
          iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,5,2,&DAT_004ada34 + iVar4 * 0x1910,uVar7,uVar8)
          ;
          if (iVar3 != 0) {
            FUN_00463cf0((byte *)s__s___d__DramPrimitive_error_0048f830);
          }
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x14);
    if (DAT_004da454 == 0) {
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,0);
    }
  }
  return;
}


