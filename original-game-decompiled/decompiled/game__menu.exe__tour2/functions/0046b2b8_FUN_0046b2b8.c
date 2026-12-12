
/* ==== FUN_0046b2b8 @ 0046b2b8 ==== 
 * signature: undefined __register FUN_0046b2b8(int param_1, uint param_2, uint param_3, char param_4)
 * body: 0046b2b8-0046b2f8
 */

void FUN_0046b2b8(int param_1,uint param_2,uint param_3,char param_4)

{
  if (param_4 != *(char *)(param_1 + (param_2 & 0x7f) * 10 + 4 + (param_3 & 0xff))) {
    *(char *)(param_1 + (param_2 & 0x7f) * 10 + 4 + (param_3 & 0x7f)) = param_4;
    FUN_0046c0d4();
  }
  return;
}


