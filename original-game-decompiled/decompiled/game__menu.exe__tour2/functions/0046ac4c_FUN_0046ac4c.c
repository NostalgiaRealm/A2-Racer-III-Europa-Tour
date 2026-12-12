
/* ==== FUN_0046ac4c @ 0046ac4c ==== 
 * signature: undefined __register FUN_0046ac4c(int param_1, char param_2)
 * body: 0046ac4c-0046ac5e
 */

void FUN_0046ac4c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x19)) {
    *(char *)(param_1 + 0x19) = param_2;
    FUN_0046c0d4();
  }
  return;
}


