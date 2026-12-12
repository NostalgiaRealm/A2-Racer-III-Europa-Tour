
/* ==== FUN_0046ac88 @ 0046ac88 ==== 
 * signature: undefined __register FUN_0046ac88(int param_1, int param_2)
 * body: 0046ac88-0046ac9a
 */

void FUN_0046ac88(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = param_2;
    FUN_0046c0d4();
  }
  return;
}


