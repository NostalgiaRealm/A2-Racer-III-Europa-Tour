
/* ==== FUN_0046b06c @ 0046b06c ==== 
 * signature: undefined __register FUN_0046b06c(int param_1, char param_2)
 * body: 0046b06c-0046b07e
 */

void FUN_0046b06c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 5)) {
    *(char *)(param_1 + 5) = param_2;
    FUN_0046c0d4();
  }
  return;
}


