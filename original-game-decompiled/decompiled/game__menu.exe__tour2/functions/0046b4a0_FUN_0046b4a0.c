
/* ==== FUN_0046b4a0 @ 0046b4a0 ==== 
 * signature: undefined __register FUN_0046b4a0(int param_1, char param_2)
 * body: 0046b4a0-0046b4b2
 */

void FUN_0046b4a0(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 4)) {
    *(char *)(param_1 + 4) = param_2;
    FUN_0046c0d4();
  }
  return;
}


