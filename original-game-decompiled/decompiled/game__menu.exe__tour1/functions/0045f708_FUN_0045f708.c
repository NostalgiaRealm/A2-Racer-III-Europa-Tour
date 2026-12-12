
/* ==== FUN_0045f708 @ 0045f708 ==== 
 * signature: undefined __register FUN_0045f708(int param_1)
 * body: 0045f708-0045f813
 */

void FUN_0045f708(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar4;
  int extraout_EDX_04;
  
  iVar1 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x31c) + 0x18));
  if (*(int *)(param_1 + 0x304) < iVar1) {
    iVar1 = FUN_0046c650(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
    iVar1 = FUN_0046c3a4(iVar1,0);
    *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 0x30c) = 0;
    iVar1 = FUN_0046c650(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
    uVar2 = FUN_00448198(*(int *)(iVar1 + 4));
    uVar4 = extraout_EDX_00;
    if (SBORROW4(uVar2,1)) {
      thunk_FUN_00402738(uVar2);
      uVar4 = extraout_EDX_01;
    }
    if (-1 < (int)(uVar2 - 1)) {
      iVar1 = 0;
      do {
        iVar3 = FUN_0046c650(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
        iVar3 = FUN_0046c3a4(iVar3,iVar1);
        uVar4 = extraout_EDX_02;
        if (*(char *)(iVar3 + 4) != '\0') {
          iVar3 = FUN_0046c650(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
          iVar3 = FUN_0046c3a4(iVar3,iVar1);
          *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)(iVar3 + 0xc);
          uVar4 = extraout_EDX_03;
        }
        iVar1 = iVar1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x308) = 0;
    *(undefined4 *)(param_1 + 0x30c) = 0;
    uVar4 = extraout_EDX;
  }
  iVar1 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 800)));
  uVar2 = FUN_004707cc(iVar1,*(int *)(param_1 + 0x304));
  iVar1 = uVar2 + 1;
  if (SCARRY4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
    iVar1 = extraout_EDX_04;
  }
  TDaviGraphicGrid_set_RowCount(*(int **)(param_1 + 0x2f8),iVar1);
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0x78))();
  return;
}


