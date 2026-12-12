
/* ==== FUN_00471ff8 @ 00471ff8 ==== 
 * signature: undefined FUN_00471ff8(void)
 * body: 00471ff8-00472020
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00471ff8(char *param_1,undefined2 param_2)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  *(int *)(in_stack_00000000 + -4) = unaff_EBP;
  *(code **)(in_stack_00000000 + -8) = thunk_FUN_004034d0;
  *(undefined4 *)(in_stack_00000000 + -0xc) = *in_FS_OFFSET;
  *in_FS_OFFSET = in_stack_00000000 + -0xc;
  _DAT_00475ba4 = _DAT_00475ba4 + 1;
  *in_FS_OFFSET = *(undefined4 *)(in_stack_00000000 + -0xc);
  *(code **)(in_stack_00000000 + -4) = FUN_00472028;
  return;
}


