
/* ==== FUN_0043faf0 @ 0043faf0 ==== 
 * signature: undefined __cdecl FUN_0043faf0(float * param_1)
 * body: 0043faf0-0043fb2c
 */

void __cdecl FUN_0043faf0(float *param_1)

{
  float10 fVar1;
  
  fVar1 = FUN_0043fac0(param_1);
  if (fVar1 == (float10)0.0) {
    fVar1 = (float10)1.0;
  }
  *param_1 = (float)((float10)*param_1 / fVar1);
  param_1[1] = (float)((float10)param_1[1] / fVar1);
  param_1[2] = (float)((float10)param_1[2] / fVar1);
  return;
}


