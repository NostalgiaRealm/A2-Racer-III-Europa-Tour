
/* ==== FUN_0046b9f4 @ 0046b9f4 ==== 
 * signature: undefined __register FUN_0046b9f4(int param_1, char param_2)
 * body: 0046b9f4-0046ba06
 */

void FUN_0046b9f4(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x18)) {
    *(char *)(param_1 + 0x18) = param_2;
    FUN_0046ce18();
  }
  return;
}


