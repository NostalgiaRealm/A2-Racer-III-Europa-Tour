
/* ==== FUN_0043fc70 @ 0043fc70 ==== 
 * signature: undefined __cdecl FUN_0043fc70(float * param_1, float param_2)
 * body: 0043fc70-0043fc98
 */

void __cdecl FUN_0043fc70(float *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  FUN_0043fb50(param_1);
  fVar1 = (float10)fcos((float10)param_2);
  *param_1 = (float)fVar1;
  fVar2 = (float10)fsin((float10)param_2);
  param_1[1] = (float)fVar2;
  param_1[4] = (float)-fVar2;
  param_1[5] = (float)fVar1;
  return;
}


