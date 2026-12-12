
/* ==== FUN_0042d980 @ 0042d980 ==== 
 * signature: undefined __stdcall FUN_0042d980(void)
 * body: 0042d980-0042dc00
 */

void FUN_0042d980(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (DAT_004da4c4 != 0) {
    fVar7 = FUN_00449130(0x4e5de0);
    iVar2 = DAT_004d3cf0;
    if ((float10)1.0 / fVar7 < (float10)10.0) {
      FUN_0042d950();
      return;
    }
    iVar3 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
    *(int *)(iVar3 + 0x60) = DAT_004d3cf0;
    uVar8 = *(undefined4 *)(DAT_0050b1d8 + iVar2 * 0x48);
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x48) = uVar8;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
    }
    if (DAT_0050b51c != DAT_004d3cf0) {
      DAT_0050b51c = DAT_004d3cf0;
      iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                        (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + DAT_004d3cf0 * 0x48));
      if (iVar2 != 0) {
        FUN_0045ea60(iVar2);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
    if (DAT_004da490 != 0) {
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,1);
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x13,5);
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x14,2);
    }
    iVar2 = 0;
    do {
      iVar3 = FUN_0042ce60(iVar2);
      if (*(int *)(&DAT_004d3e20 + iVar3 * 300) != 0) {
        FUN_0042d270(iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x46);
    FUN_00472cb1((int *)&DAT_004d3cf8,(undefined4 *)0x46,300,FUN_0042d8a0);
    iVar2 = 0;
    do {
      iVar3 = FUN_0042ce60(iVar2);
      if (*(int *)(&DAT_004d3e20 + iVar3 * 300) != 0) {
        iVar3 = FUN_0042ce60(iVar2);
        puVar5 = (undefined4 *)(&DAT_004d3cf8 + iVar3 * 300);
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
        uVar9 = 1;
        uVar8 = 6;
        iVar3 = *DAT_0050b4e4;
        iVar4 = FUN_0042ce60(iVar2);
        iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,6,2,&DAT_004d3d38 + iVar4 * 300,uVar8,uVar9);
        if (iVar3 != 0) {
          FUN_00463cf0((byte *)s__s___d__DramPrimitive_error_0048fbd4);
        }
        iVar3 = FUN_0042ce60(iVar2);
        *(int *)(&DAT_004d3e14 + iVar3 * 300) = *(int *)(&DAT_004d3e14 + iVar3 * 300) + 1;
        iVar4 = FUN_0042ce60(iVar2);
        if (*(int *)(&DAT_004d3e10 + iVar4 * 300) <= *(int *)(&DAT_004d3e14 + iVar3 * 300)) {
          iVar3 = FUN_0042ce60(iVar2);
          *(undefined4 *)(&DAT_004d3e20 + iVar3 * 300) = 0;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x46);
    if (DAT_004da490 != 0) {
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,0);
    }
  }
  return;
}


