
/* ==== FUN_0046b940 @ 0046b940 ==== 
 * signature: undefined __register FUN_0046b940(int param_1, char param_2)
 * body: 0046b940-0046b952
 */

void FUN_0046b940(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x15)) {
    *(char *)(param_1 + 0x15) = param_2;
    FUN_0046ce18();
  }
  return;
}


