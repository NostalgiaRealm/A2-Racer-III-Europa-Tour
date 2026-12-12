
/* ==== FUN_0046b528 @ 0046b528 ==== 
 * signature: undefined FUN_0046b528(void)
 * body: 0046b528-0046b543
 */

void FUN_0046b528(int param_1,uint param_2,char param_3)

{
  if (param_3 != *(char *)(param_1 + 8 + (param_2 & 0x7f))) {
    *(char *)(param_1 + 8 + (param_2 & 0x7f)) = param_3;
    FUN_0046ce18();
  }
  return;
}


