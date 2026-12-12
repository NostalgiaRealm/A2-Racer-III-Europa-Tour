
/* ==== FUN_0046acd8 @ 0046acd8 ==== 
 * signature: undefined __register FUN_0046acd8(int param_1, int param_2)
 * body: 0046acd8-0046acea
 */

void FUN_0046acd8(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = param_2;
    FUN_0046c0d4();
  }
  return;
}


