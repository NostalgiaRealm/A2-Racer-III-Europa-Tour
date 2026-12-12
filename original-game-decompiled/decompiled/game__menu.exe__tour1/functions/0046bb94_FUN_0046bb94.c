
/* ==== FUN_0046bb94 @ 0046bb94 ==== 
 * signature: undefined __register FUN_0046bb94(int param_1, int param_2)
 * body: 0046bb94-0046bba6
 */

void FUN_0046bb94(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    *(int *)(param_1 + 0x20) = param_2;
    FUN_0046ce18();
  }
  return;
}


