
/* ==== FUN_0046acc4 @ 0046acc4 ==== 
 * signature: undefined __register FUN_0046acc4(int param_1, int param_2)
 * body: 0046acc4-0046acd6
 */

void FUN_0046acc4(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_0046c0d4();
  }
  return;
}


