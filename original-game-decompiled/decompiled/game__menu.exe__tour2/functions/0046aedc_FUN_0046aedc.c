
/* ==== FUN_0046aedc @ 0046aedc ==== 
 * signature: undefined __register FUN_0046aedc(int param_1, int param_2)
 * body: 0046aedc-0046aeee
 */

void FUN_0046aedc(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x14) = param_2;
    FUN_0046c0d4();
  }
  return;
}


