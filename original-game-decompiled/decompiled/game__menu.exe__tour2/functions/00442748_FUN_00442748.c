
/* ==== FUN_00442748 @ 00442748 ==== 
 * signature: LRESULT __register FUN_00442748(void)
 * body: 00442748-00442788
 */

LRESULT FUN_00442748(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  WPARAM in_stack_00000008;
  LPARAM in_stack_0000000c;
  
  LVar1 = CallNextHookEx(DAT_004757ec,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if ((-1 < in_stack_00000004) && (DAT_004757ac != 0)) {
    FUN_00443980(DAT_004757ac,in_stack_0000000c);
  }
  return LVar1;
}


