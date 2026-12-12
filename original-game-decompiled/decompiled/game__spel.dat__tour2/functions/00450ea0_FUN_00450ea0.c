
/* ==== FUN_00450ea0 @ 00450ea0 ==== 
 * signature: undefined __cdecl FUN_00450ea0(float * param_1, float param_2, undefined4 param_3, float param_4, uint param_5)
 * body: 00450ea0-00450f08
 */

void __cdecl
FUN_00450ea0(float *param_1,float param_2,undefined4 param_3,float param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float local_8;
  
  iVar3 = (DAT_00499e9c & param_5) * 4;
  fVar1 = *(float *)(iVar3 + DAT_0050afe0);
  fVar2 = *(float *)(iVar3 + DAT_0050b028);
  *param_1 = param_2 * fVar2 - param_4 * fVar1;
  param_1[1] = local_8;
  param_1[2] = param_2 * fVar1 + param_4 * fVar2;
  return;
}


