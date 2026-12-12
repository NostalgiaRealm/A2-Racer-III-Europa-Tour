
/* ==== FUN_00459220 @ 00459220 ==== 
 * signature: undefined __cdecl FUN_00459220(float * param_1, uint param_2)
 * body: 00459220-00459289
 */

void __cdecl FUN_00459220(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float local_40 [8];
  float local_20;
  float local_18;
  
  iVar3 = (DAT_00499e9c & param_2) * 4;
  fVar1 = *(float *)(iVar3 + DAT_0050b028);
  fVar2 = *(float *)(iVar3 + DAT_0050afe0);
  pfVar4 = (float *)&DAT_0050afe8;
  pfVar5 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  local_40[0] = fVar1;
  local_18 = fVar1;
  local_40[2] = fVar2;
  local_20 = -fVar2;
  pfVar4 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


