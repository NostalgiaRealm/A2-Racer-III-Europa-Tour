
/* ==== FUN_00446040 @ 00446040 ==== 
 * signature: undefined FUN_00446040(void)
 * body: 00446040-0044604d
 */

void FUN_00446040(int param_1,undefined4 param_2,char param_3)

{
  char *pcVar1;
  int unaff_EDI;
  
  pcVar1 = (char *)((param_1 + 1U ^ 0xcf) + 0x40 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + param_3;
  return;
}


