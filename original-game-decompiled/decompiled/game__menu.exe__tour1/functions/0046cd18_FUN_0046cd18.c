
/* ==== FUN_0046cd18 @ 0046cd18 ==== 
 * signature: undefined __register FUN_0046cd18(int param_1, uint param_2, char param_3)
 * body: 0046cd18-0046cd33
 */

void FUN_0046cd18(int param_1,uint param_2,char param_3)

{
  if (param_3 != *(char *)(param_1 + 5 + (param_2 & 0x7f))) {
    *(char *)(param_1 + 5 + (param_2 & 0x7f)) = param_3;
    FUN_0046ce18();
  }
  return;
}


