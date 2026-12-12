
/* ==== FUN_0042a9f0 @ 0042a9f0 ==== 
 * signature: undefined __fastcall FUN_0042a9f0(int param_1)
 * body: 0042a9f0-0042ab44
 */

void __fastcall FUN_0042a9f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_004da490 == 0) {
    iVar3 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
    *(undefined4 *)(iVar3 + 0x60) = 0;
    *(undefined4 *)(iVar3 + 0x48) = *DAT_0050b1d8;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
    }
    if (DAT_0050b51c == 0) goto LAB_0042ab05;
    DAT_0050b51c = 0;
    iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,1,*DAT_0050b1d8);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x88);
    iVar1 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
    *(int *)(iVar1 + 0x60) = iVar3;
    uVar2 = DAT_0050b1d8[iVar3 * 0x12];
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
    }
    iVar3 = *(int *)(param_1 + 0x88);
    if (DAT_0050b51c == iVar3) goto LAB_0042ab05;
    DAT_0050b51c = iVar3;
    iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,1,DAT_0050b1d8[iVar3 * 0x12]);
  }
  if (iVar3 != 0) {
    FUN_0045ea60(iVar3);
    FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
  }
LAB_0042ab05:
  (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,0);
  iVar3 = (**(code **)(*DAT_0050b4e4 + 0x74))(DAT_0050b4e4,6,3,param_1,4,1);
  if (iVar3 != 0) {
    FUN_00463cf0((byte *)s__s__d__DramPrimitive_error_0048f41c);
  }
  return;
}


