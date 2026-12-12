
/* ==== FUN_00442758 @ 00442758 ==== 
 * signature: LRESULT __register FUN_00442758(void)
 * body: 00442758-00442798
 */

LRESULT FUN_00442758(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  WPARAM in_stack_00000008;
  LPARAM in_stack_0000000c;
  
  LVar1 = CallNextHookEx(DAT_004767ec,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if ((-1 < in_stack_00000004) && (DAT_004767ac != 0)) {
    FUN_00443990(DAT_004767ac,in_stack_0000000c);
  }
  return LVar1;
}


