
/* ==== FUN_00408320 @ 00408320 ==== 
 * signature: float10 __cdecl FUN_00408320(int param_1, float * param_2)
 * body: 00408320-00408444
 */

float10 __cdecl FUN_00408320(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float local_c [2];
  float local_4;
  
  iVar4 = DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4) * 0xa9;
  fVar1 = *param_2 - *(float *)(iVar4 + 0x50);
  fVar2 = param_2[1] - *(float *)(iVar4 + 0x54);
  fVar3 = param_2[2] - *(float *)(iVar4 + 0x58);
  FUN_00459380(local_c,iVar4 + 0x10);
  local_4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  local_c[0] = fVar1 / local_4;
  local_4 = fVar3 / local_4;
  fVar5 = (float10)FUN_004728a0();
  fVar6 = FUN_00449130(0x4e5de0);
  return (float10)(float)fVar5 / fVar6;
}


