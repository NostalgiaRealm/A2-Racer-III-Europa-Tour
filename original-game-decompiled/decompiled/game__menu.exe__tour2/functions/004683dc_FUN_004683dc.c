
/* ==== FUN_004683dc @ 004683dc ==== 
 * signature: undefined FUN_004683dc(void)
 * body: 004683dc-004683e9
 */

void FUN_004683dc(int param_1,undefined4 param_2,char param_3)

{
  char *pcVar1;
  int unaff_EDI;
  
  pcVar1 = (char *)((param_1 + 1U ^ 0xcf) + 0x40 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + param_3;
  return;
}


