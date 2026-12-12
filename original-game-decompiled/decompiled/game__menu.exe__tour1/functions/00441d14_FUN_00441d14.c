
/* ==== FUN_00441d14 @ 00441d14 ==== 
 * signature: undefined __register FUN_00441d14(int param_1, int param_2)
 * body: 00441d14-00441d5b
 */

void FUN_00441d14(int param_1,int param_2)

{
  FUN_0040f2f4(*(int **)(param_1 + 0x44),param_2);
  FUN_0040f2f4(*(int **)(param_1 + 0x40),param_2);
  FUN_004444f0(DAT_004767ac);
  if ((*(int *)(*(int *)(param_1 + 0x44) + 8) == 0) && (*(int *)(DAT_004767ac + 0x6c) != 0)) {
    FUN_0042e71c(*(int **)(DAT_004767ac + 0x6c));
  }
  return;
}


