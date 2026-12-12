
/* ==== FUN_00434ef8 @ 00434ef8 ==== 
 * signature: undefined FUN_00434ef8(void)
 * body: 00434ef8-00434f1b
 */

void FUN_00434ef8(char *param_1,undefined4 *param_2,undefined4 param_3)

{
  int unaff_EBX;
  undefined1 *unaff_EDI;
  undefined1 *in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBX + -0x5f) = *(char *)(unaff_EBX + -0x5f) + (char)param_2;
  *unaff_EDI = *in_stack_00000000;
  FUN_0040f77c(DAT_004757a4,param_2,(undefined1 *)CONCAT31((int3)((uint)param_3 >> 8),1));
  return;
}


