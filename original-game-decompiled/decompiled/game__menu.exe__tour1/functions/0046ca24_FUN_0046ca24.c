
/* ==== FUN_0046ca24 @ 0046ca24 ==== 
 * signature: undefined __register FUN_0046ca24(int param_1, uint param_2, char param_3)
 * body: 0046ca24-0046ca3f
 */

void FUN_0046ca24(int param_1,uint param_2,char param_3)

{
  if (param_3 != *(char *)(param_1 + 0xc + (param_2 & 0x7f))) {
    *(char *)(param_1 + 0xc + (param_2 & 0x7f)) = param_3;
    FUN_0046ce18();
  }
  return;
}


