
/* ==== FUN_004051e8 @ 004051e8 ==== 
 * signature: LONG __register FUN_004051e8(void)
 * body: 004051e8-0040520f
 */

LONG FUN_004051e8(void)

{
  LONG LVar1;
  int *in_stack_00000004;
  
  LVar1 = InterlockedDecrement(in_stack_00000004 + 1);
  if (LVar1 == 0) {
    (**(code **)(*in_stack_00000004 + -4))(in_stack_00000004,1);
  }
  return LVar1;
}


