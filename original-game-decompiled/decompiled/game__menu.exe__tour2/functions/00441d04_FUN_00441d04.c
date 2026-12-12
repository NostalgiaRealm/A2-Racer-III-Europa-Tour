
/* ==== FUN_00441d04 @ 00441d04 ==== 
 * signature: undefined __register FUN_00441d04(int param_1, int param_2)
 * body: 00441d04-00441d4b
 */

void FUN_00441d04(int param_1,int param_2)

{
  FUN_0040f2e4(*(int **)(param_1 + 0x44),param_2);
  FUN_0040f2e4(*(int **)(param_1 + 0x40),param_2);
  FUN_004444e0(DAT_004757ac);
  if ((*(int *)(*(int *)(param_1 + 0x44) + 8) == 0) && (*(int *)(DAT_004757ac + 0x6c) != 0)) {
    FUN_0042e70c(*(int **)(DAT_004757ac + 0x6c));
  }
  return;
}


