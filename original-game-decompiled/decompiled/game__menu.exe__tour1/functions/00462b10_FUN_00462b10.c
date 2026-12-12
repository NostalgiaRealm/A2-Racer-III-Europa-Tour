
/* ==== FUN_00462b10 @ 00462b10 ==== 
 * signature: undefined __register FUN_00462b10(int param_1, int param_2)
 * body: 00462b10-00462b4f
 */

void FUN_00462b10(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  
  if (param_2 != *(int *)(param_1 + 0x318)) {
    *(int *)(param_1 + 0x318) = param_2;
    iVar1 = FUN_00470e28(*(int *)PTR_DAT_00474fb0,param_2);
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x2fc) + 0x118),*(undefined4 **)(iVar1 + 0x70));
    FUN_00462b50(param_1,extraout_EDX);
  }
  return;
}


