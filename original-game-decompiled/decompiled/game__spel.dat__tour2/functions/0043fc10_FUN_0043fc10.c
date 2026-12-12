
/* ==== FUN_0043fc10 @ 0043fc10 ==== 
 * signature: undefined __cdecl FUN_0043fc10(undefined4 * param_1, float param_2)
 * body: 0043fc10-0043fc39
 */

void __cdecl FUN_0043fc10(undefined4 *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  FUN_0043fb50(param_1);
  fVar1 = (float10)fcos((float10)param_2);
  param_1[5] = (float)fVar1;
  fVar2 = (float10)fsin((float10)param_2);
  param_1[6] = (float)fVar2;
  param_1[9] = (float)-fVar2;
  param_1[10] = (float)fVar1;
  return;
}


