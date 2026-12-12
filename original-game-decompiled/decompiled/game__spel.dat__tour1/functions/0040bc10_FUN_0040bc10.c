
/* ==== FUN_0040bc10 @ 0040bc10 ==== 
 * signature: undefined __cdecl FUN_0040bc10(int param_1, float * param_2)
 * body: 0040bc10-0040bc7e
 */

void __cdecl FUN_0040bc10(int param_1,float *param_2)

{
  float10 fVar1;
  float in_stack_00000018;
  undefined4 in_stack_0000001c;
  float in_stack_00000020;
  
  fVar1 = FUN_0040b730(param_1,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  if ((float10)800.0 < fVar1) {
    *param_2 = 100.0;
    return;
  }
  if ((float)fVar1 < -800.0) {
    *param_2 = -100.0;
    return;
  }
  *param_2 = (float)fVar1 * 0.125;
  return;
}


