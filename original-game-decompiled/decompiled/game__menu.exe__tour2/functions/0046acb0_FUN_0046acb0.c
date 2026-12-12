
/* ==== FUN_0046acb0 @ 0046acb0 ==== 
 * signature: undefined __register FUN_0046acb0(int param_1, char param_2)
 * body: 0046acb0-0046acc2
 */

void FUN_0046acb0(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1a)) {
    *(char *)(param_1 + 0x1a) = param_2;
    FUN_0046c0d4();
  }
  return;
}


