
/* ==== FUN_0046361c @ 0046361c ==== 
 * signature: undefined __register FUN_0046361c(int param_1)
 * body: 0046361c-00463677
 */

void FUN_0046361c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00448198(*(int *)(*(int *)(param_1 + 800) + 0x18));
  if (*(int *)(param_1 + 0x310) < iVar1) {
    iVar1 = FUN_0046c650(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
    iVar1 = FUN_0046c3a4(iVar1,0);
    *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(iVar1 + 0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x314) = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0x78))();
  (**(code **)(**(int **)(param_1 + 0x2fc) + 0x78))();
  return;
}


