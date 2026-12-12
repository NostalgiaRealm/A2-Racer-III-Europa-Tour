
/* ==== FUN_004590f0 @ 004590f0 ==== 
 * signature: undefined __cdecl FUN_004590f0(float * param_1, float param_2)
 * body: 004590f0-00459145
 */

void __cdecl FUN_004590f0(float *param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float local_40 [8];
  float local_20;
  float local_18;
  
  fVar4 = (float10)fcos((float10)param_2);
  pfVar2 = (float *)&DAT_0050afe8;
  pfVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  iVar1 = 0x10;
  fVar5 = (float10)fsin((float10)param_2);
  local_40[0] = (float)fVar4;
  local_18 = (float)fVar4;
  local_40[2] = (float)fVar5;
  local_20 = -(float)fVar5;
  pfVar2 = local_40;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


