
/* ==== FUN_004525b4 @ 004525b4 ==== 
 * signature: undefined FUN_004525b4(void)
 * body: 004525b4-00452642
 */

void FUN_004525b4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (((param_2 != *(int *)(param_1 + 0x2fc)) && (-1 < param_2)) &&
     (param_2 < *(int *)(*(int *)(param_1 + 0x2f8) + 8))) {
    *(int *)(param_1 + 0x2fc) = param_2;
    TDaviGraphicGrid_set_Row(*(int **)(param_1 + 0x2ec),param_2);
    FUN_00451e58(*(undefined4 *)(param_1 + 0x2ec),param_2);
    (**(code **)(**(int **)(param_1 + 0x2f0) + 0xd0))();
    iVar2 = FUN_0040f128(*(int **)(param_1 + 0x2f8),param_2);
    piVar1 = *(int **)(*(int *)(param_1 + 0x2f0) + 0x204);
    (**(code **)(*piVar1 + 0x34))(piVar1,*(undefined4 *)(iVar2 + 0xc));
    (**(code **)(**(int **)(param_1 + 0x2f0) + 0xcc))(*(int **)(param_1 + 0x2f0),0);
    (**(code **)(**(int **)(param_1 + 0x2f0) + 200))(*(int **)(param_1 + 0x2f0),0);
  }
  return;
}


