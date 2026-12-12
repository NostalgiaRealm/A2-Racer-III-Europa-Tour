
/* ==== FUN_0045b39c @ 0045b39c ==== 
 * signature: undefined __register FUN_0045b39c(int param_1)
 * body: 0045b39c-0045b470
 */

void FUN_0045b39c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  TDaviGraphicGrid_set_RowCount(*(int **)(param_1 + 0x300),iVar2);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  iVar3 = FUN_00451970(*(int **)(param_1 + 0x300));
  TDaviGraphicScrollbar_set_Max(*(int **)(param_1 + 800),iVar2 - iVar3);
  piVar1 = *(int **)(param_1 + 0x300);
  if (piVar1[0x49] == -1) {
    TDaviGraphicGrid_set_Row(piVar1,piVar1[0x48] + -1);
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0x60))(*(int **)(param_1 + 0x2f4),0 < iVar2);
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))
            (*(int **)(param_1 + 0x2f0),*(int *)PTR_DAT_004740ac != 0);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  (**(code **)(**(int **)(param_1 + 0x304) + 0x60))(*(int **)(param_1 + 0x304),0 < iVar2);
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0x60))
            (*(int **)(param_1 + 0x2ec),*(int *)PTR_DAT_004740ac != 0);
  (**(code **)(**(int **)(param_1 + 0x300) + 0x78))();
  (**(code **)(**(int **)(param_1 + 0x30c) + 0x78))();
  return;
}


