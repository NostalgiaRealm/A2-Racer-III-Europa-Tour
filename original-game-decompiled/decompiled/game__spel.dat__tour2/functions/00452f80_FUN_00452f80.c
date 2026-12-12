
/* ==== FUN_00452f80 @ 00452f80 ==== 
 * signature: int __stdcall FUN_00452f80(float * param_1, float * param_2)
 * body: 00452f80-00452ff5
 */

int FUN_00452f80(float *param_1,float *param_2)

{
  longlong lVar1;
  
  param_1 = (float *)(param_1[2] * *param_2 - param_2[2] * *param_1);
  if (0.0 <= (float)param_1) {
    FUN_004731e0();
  }
  else {
    FUN_004731e0();
  }
  lVar1 = __ftol();
  param_1 = (float *)lVar1;
  FUN_00454970((int *)&param_1,-10000,10000);
  return (int)param_1;
}


