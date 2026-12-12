
/* ==== FUN_0046acec @ 0046acec ==== 
 * signature: undefined __register FUN_0046acec(int param_1, char param_2)
 * body: 0046acec-0046acfe
 */

void FUN_0046acec(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x14)) {
    *(char *)(param_1 + 0x14) = param_2;
    FUN_0046c0d4();
  }
  return;
}


