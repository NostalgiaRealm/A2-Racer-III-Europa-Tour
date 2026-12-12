
/* ==== FUN_0045ba78 @ 0045ba78 ==== 
 * signature: undefined __register FUN_0045ba78(int param_1)
 * body: 0045ba78-0045bb5c
 */

void FUN_0045ba78(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  TDaviGraphicGrid_set_RowCount(*(int **)(param_1 + 0x300),iVar1);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  uVar3 = FUN_00451d80(*(int **)(param_1 + 0x300));
  iVar1 = iVar2 - uVar3;
  if (SBORROW4(iVar2,uVar3)) {
    thunk_FUN_00402738(uVar3);
    iVar1 = extraout_EDX;
  }
  TDaviGraphicScrollbar_set_Max(*(int **)(param_1 + 800),iVar1);
  piVar4 = *(int **)(param_1 + 0x300);
  if (piVar4[0x49] == -1) {
    iVar1 = piVar4[0x48] + -1;
    if (SBORROW4(piVar4[0x48],1)) {
      piVar4 = (int *)thunk_FUN_00402738((uint)piVar4);
      iVar1 = extraout_EDX_00;
    }
    TDaviGraphicGrid_set_Row(piVar4,iVar1);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0x60))(*(int **)(param_1 + 0x2f4),0 < iVar1);
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))
            (*(int **)(param_1 + 0x2f0),*(int *)PTR_DAT_004750ac != 0);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  (**(code **)(**(int **)(param_1 + 0x304) + 0x60))(*(int **)(param_1 + 0x304),0 < iVar1);
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0x60))
            (*(int **)(param_1 + 0x2ec),*(int *)PTR_DAT_004750ac != 0);
  (**(code **)(**(int **)(param_1 + 0x300) + 0x78))();
  (**(code **)(**(int **)(param_1 + 0x30c) + 0x78))();
  return;
}


