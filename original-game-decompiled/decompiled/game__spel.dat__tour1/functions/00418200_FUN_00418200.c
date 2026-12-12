
/* ==== FUN_00418200 @ 00418200 ==== 
 * signature: undefined __cdecl FUN_00418200(float * param_1, int param_2)
 * body: 00418200-0041838c
 */

void __cdecl FUN_00418200(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float local_18;
  float local_10;
  
  fVar2 = *(float *)(&DAT_004a5974 + (DAT_004da94c + DAT_004da8a4 * 0x2b) * 4);
  fVar3 = *(float *)(DAT_004e40e0 + 0x98 + param_2 * 0xc4);
  iVar1 = DAT_004e40e0 + param_2 * 0xc4;
  fVar3 = fVar3 * fVar3;
  iVar5 = DAT_004da8a4 * 0xac;
  if (*(float *)(iVar1 + 0x98) <= 1e-05) {
    local_10 = 0.0;
    if (*(float *)(iVar1 + 0x98) < -1e-05) {
      local_10 = (fVar3 * 2.8 + *(float *)(&DAT_004a58d0 + iVar5) * 9.8) * fVar2;
    }
  }
  else {
    local_10 = fVar2 * *(float *)(&DAT_004a58d0 + iVar5) * -9.8 - fVar3 * fVar2 * 2.8;
  }
  iVar4 = *(int *)(iVar1 + 0xc);
  local_18 = 0.0;
  local_10 = local_10 + fVar3 * *(float *)(&DAT_004a58e8 + iVar5) * -0.456;
  if (*(float *)(iVar1 + 0x98) <= 5.0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = *(float *)(DAT_0050af00 + iVar4 + iVar4 * 0xa8 + 0x14) * -1960.0;
  }
  if (DAT_004da864 == 0) {
    local_10 = *(float *)(DAT_0050af00 + iVar4 + 0x34 + iVar4 * 0xa8) * -11760.0 + local_10;
    local_18 = fVar2;
  }
  *param_1 = local_18;
  param_1[1] = 0.0;
  param_1[2] = local_10;
  return;
}


