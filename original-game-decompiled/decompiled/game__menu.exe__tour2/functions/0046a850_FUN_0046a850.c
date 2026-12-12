
/* ==== FUN_0046a850 @ 0046a850 ==== 
 * signature: undefined __register FUN_0046a850(int param_1, int param_2)
 * body: 0046a850-0046a862
 */

void FUN_0046a850(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = param_2;
    FUN_0046c0d4();
  }
  return;
}


