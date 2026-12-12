
/* ==== FUN_0046aec8 @ 0046aec8 ==== 
 * signature: undefined __register FUN_0046aec8(int param_1, int param_2)
 * body: 0046aec8-0046aeda
 */

void FUN_0046aec8(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = param_2;
    FUN_0046c0d4();
  }
  return;
}


