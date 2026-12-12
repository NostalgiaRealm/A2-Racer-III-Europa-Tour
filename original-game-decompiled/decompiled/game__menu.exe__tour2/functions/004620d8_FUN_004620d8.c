
/* ==== FUN_004620d8 @ 004620d8 ==== 
 * signature: undefined __register FUN_004620d8(int param_1, int param_2)
 * body: 004620d8-00462117
 */

void FUN_004620d8(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  
  if (param_2 != *(int *)(param_1 + 0x318)) {
    *(int *)(param_1 + 0x318) = param_2;
    iVar1 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,param_2);
    FUN_004199d8(*(int **)(*(int *)(param_1 + 0x2fc) + 0x118),*(undefined4 **)(iVar1 + 0x70));
    FUN_00462118(param_1,extraout_EDX);
  }
  return;
}


