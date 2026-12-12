
/* ==== FUN_0046b97c @ 0046b97c ==== 
 * signature: undefined __register FUN_0046b97c(int param_1, char param_2)
 * body: 0046b97c-0046b98e
 */

void FUN_0046b97c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x16)) {
    *(char *)(param_1 + 0x16) = param_2;
    FUN_0046ce18();
  }
  return;
}


