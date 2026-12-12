
/* ==== FUN_0042b5e0 @ 0042b5e0 ==== 
 * signature: undefined __cdecl FUN_0042b5e0(int param_1, float * param_2, float * param_3, int param_4, float param_5)
 * body: 0042b5e0-0042b66e
 */

void __cdecl FUN_0042b5e0(int param_1,float *param_2,float *param_3,int param_4,float param_5)

{
  float *pfVar1;
  float local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)FUN_00418900(&local_18,param_1,param_4);
  local_14 = 0;
  local_10 = 0;
  local_24 = param_5 + *pfVar1;
  local_20 = 0x3f800000;
  local_1c = pfVar1[2] + 0.0;
  FUN_00458990(&local_c,&local_24,param_3);
  *param_2 = local_c;
  param_2[1] = local_8;
  param_2[2] = local_4;
  return;
}


