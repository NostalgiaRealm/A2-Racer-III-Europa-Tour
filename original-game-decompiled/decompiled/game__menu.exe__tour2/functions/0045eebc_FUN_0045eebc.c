
/* ==== FUN_0045eebc @ 0045eebc ==== 
 * signature: undefined __register FUN_0045eebc(int param_1)
 * body: 0045eebc-0045efb5
 */

void FUN_0045eebc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x31c) + 0x18));
  if (*(int *)(param_1 + 0x304) < iVar1) {
    iVar1 = FUN_0046b94c(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
    iVar1 = FUN_0046b6a0(iVar1,0);
    *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 0x30c) = 0;
    iVar1 = FUN_0046b94c(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
    iVar1 = FUN_0044814c(*(int *)(iVar1 + 4));
    uVar3 = extraout_EDX_00;
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        iVar2 = FUN_0046b94c(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
        iVar2 = FUN_0046b6a0(iVar2,iVar4);
        uVar3 = extraout_EDX_01;
        if (*(char *)(iVar2 + 4) != '\0') {
          iVar2 = FUN_0046b94c(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
          iVar2 = FUN_0046b6a0(iVar2,iVar4);
          *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)(iVar2 + 0xc);
          uVar3 = extraout_EDX_02;
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x308) = 0;
    *(undefined4 *)(param_1 + 0x30c) = 0;
    uVar3 = extraout_EDX;
  }
  iVar1 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)uVar3 >> 8),*(undefined1 *)(param_1 + 800)));
  iVar1 = FUN_0046fa5c(iVar1,*(int *)(param_1 + 0x304));
  TDaviGraphicGrid_set_RowCount(*(int **)(param_1 + 0x2f8),iVar1 + 1);
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0x78))();
  return;
}


