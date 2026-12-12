
/* ==== FUN_00479e2e @ 00479e2e ==== 
 * signature: float10 __cdecl FUN_00479e2e(int param_1, int param_2)
 * body: 00479e2e-00479eb5
 */

float10 __cdecl FUN_00479e2e(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_00479edc(param_2);
  if (iVar1 != 0) {
    FUN_0047a0a1();
    iVar1 = FUN_0047d538();
    if (iVar1 == 0) {
      FUN_00479eb6(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_0047a0a1();
  FUN_00479eb6(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}


