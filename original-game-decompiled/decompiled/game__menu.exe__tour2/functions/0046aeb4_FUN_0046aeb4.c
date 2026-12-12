
/* ==== FUN_0046aeb4 @ 0046aeb4 ==== 
 * signature: undefined __register FUN_0046aeb4(int param_1, int param_2)
 * body: 0046aeb4-0046aec6
 */

void FUN_0046aeb4(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    *(int *)(param_1 + 0x20) = param_2;
    FUN_0046c0d4();
  }
  return;
}


