
/* ==== FUN_0046ac9c @ 0046ac9c ==== 
 * signature: undefined __register FUN_0046ac9c(int param_1, char param_2)
 * body: 0046ac9c-0046acae
 */

void FUN_0046ac9c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x16)) {
    *(char *)(param_1 + 0x16) = param_2;
    FUN_0046c0d4();
  }
  return;
}


