
/* ==== FUN_0046b9cc @ 0046b9cc ==== 
 * signature: undefined __register FUN_0046b9cc(int param_1, char param_2)
 * body: 0046b9cc-0046b9de
 */

void FUN_0046b9cc(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x14)) {
    *(char *)(param_1 + 0x14) = param_2;
    FUN_0046ce18();
  }
  return;
}


