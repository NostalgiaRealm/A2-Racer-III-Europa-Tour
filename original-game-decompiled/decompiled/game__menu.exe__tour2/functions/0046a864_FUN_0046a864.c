
/* ==== FUN_0046a864 @ 0046a864 ==== 
 * signature: undefined __register FUN_0046a864(int param_1, uint param_2, char param_3)
 * body: 0046a864-0046a87f
 */

void FUN_0046a864(int param_1,uint param_2,char param_3)

{
  if (param_3 != *(char *)(param_1 + 8 + (param_2 & 0x7f))) {
    *(char *)(param_1 + 8 + (param_2 & 0x7f)) = param_3;
    FUN_0046c0d4();
  }
  return;
}


