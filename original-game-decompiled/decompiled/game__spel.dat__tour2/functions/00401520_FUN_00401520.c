
/* ==== FUN_00401520 @ 00401520 ==== 
 * signature: float10 __cdecl FUN_00401520(int param_1)
 * body: 00401520-004016d4
 */

float10 __cdecl FUN_00401520(int param_1)

{
  int iVar1;
  float10 fVar2;
  float local_30 [12];
  
  local_30[0] = 0.95;
  local_30[1] = 0.92;
  local_30[2] = 0.9;
  local_30[3] = 1.02;
  local_30[4] = 1.01;
  local_30[5] = 1.0;
  local_30[6] = 1.0;
  local_30[7] = 0.98;
  local_30[8] = 0.95;
  local_30[9] = 1.15;
  local_30[10] = 1.1;
  local_30[0xb] = 1.05;
  if (5 < param_1) {
    return (float10)1.0;
  }
  fVar2 = (float10)(*(int *)(DAT_004a3b10 + 0x60 +
                            *(int *)(DAT_004e40e0 + 0x10 + (&DAT_00489a5c)[param_1 * 0x16] * 0xc4) *
                            0x6c) - DAT_004da8f0);
  if (fVar2 <= (float10)0.0) {
    if (fVar2 < (float10)-50.0) {
      fVar2 = (float10)-50.0;
    }
    iVar1 = (param_1 + (DAT_004da504 + DAT_004da494 * 10) * 3) * 0xc;
    if ((float10)*(float *)(&DAT_00486464 + iVar1) <= fVar2) {
      if (DAT_004da494 == 0) {
        fVar2 = (float10)local_30[param_1 + 6];
      }
      else {
        fVar2 = (float10)local_30[param_1 + 9];
      }
      goto LAB_00401623;
    }
  }
  else {
    if ((float10)50.0 < fVar2) {
      fVar2 = (float10)50.0;
    }
    iVar1 = (param_1 + (DAT_004da504 + DAT_004da494 * 10) * 3) * 0xc;
    if (fVar2 <= (float10)*(float *)(&DAT_00486460 + iVar1)) {
      if (DAT_004da494 == 0) {
        fVar2 = (float10)local_30[param_1];
      }
      else {
        fVar2 = (float10)local_30[param_1 + 3];
      }
      goto LAB_00401623;
    }
  }
  fVar2 = (float10)1.0 - fVar2 * (float10)*(float *)(&DAT_00486468 + iVar1) * (float10)0.02;
LAB_00401623:
  if (fVar2 < (float10)0.2) {
    return (float10)0.2;
  }
  if ((float10)2.0 < fVar2) {
    fVar2 = (float10)2.0;
  }
  return fVar2;
}


