
/* ==== FUN_0046b954 @ 0046b954 ==== 
 * signature: undefined __register FUN_0046b954(int param_1, char param_2)
 * body: 0046b954-0046b966
 */

void FUN_0046b954(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x17)) {
    *(char *)(param_1 + 0x17) = param_2;
    FUN_0046ce18();
  }
  return;
}


