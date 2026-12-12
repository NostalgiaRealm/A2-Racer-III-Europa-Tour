
/* ==== FUN_00462bb4 @ 00462bb4 ==== 
 * signature: undefined __register FUN_00462bb4(int param_1)
 * body: 00462bb4-00462c0f
 */

void FUN_00462bb4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0044814c(*(int *)(*(int *)(param_1 + 800) + 0x18));
  if (*(int *)(param_1 + 0x310) < iVar1) {
    iVar1 = FUN_0046b94c(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
    iVar1 = FUN_0046b6a0(iVar1,0);
    *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(iVar1 + 0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x314) = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0x78))();
  (**(code **)(**(int **)(param_1 + 0x2fc) + 0x78))();
  return;
}


