
/* ==== FUN_0046ad00 @ 0046ad00 ==== 
 * signature: undefined __register FUN_0046ad00(int param_1, int param_2)
 * body: 0046ad00-0046ad12
 */

void FUN_0046ad00(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = param_2;
    FUN_0046c0d4();
  }
  return;
}


