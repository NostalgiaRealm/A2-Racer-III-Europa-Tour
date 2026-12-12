
/* ==== FUN_0046b92c @ 0046b92c ==== 
 * signature: undefined __register FUN_0046b92c(int param_1, char param_2)
 * body: 0046b92c-0046b93e
 */

void FUN_0046b92c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x19)) {
    *(char *)(param_1 + 0x19) = param_2;
    FUN_0046ce18();
  }
  return;
}


