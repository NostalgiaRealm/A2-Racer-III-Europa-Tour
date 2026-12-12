
/* ==== FUN_0046b094 @ 0046b094 ==== 
 * signature: undefined __register FUN_0046b094(int param_1, int param_2)
 * body: 0046b094-0046b0a6
 */

void FUN_0046b094(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = param_2;
    FUN_0046c0d4();
  }
  return;
}


