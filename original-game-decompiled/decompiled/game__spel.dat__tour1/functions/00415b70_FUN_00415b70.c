
/* ==== FUN_00415b70 @ 00415b70 ==== 
 * signature: float10 __cdecl FUN_00415b70(int param_1, int param_2, float * param_3)
 * body: 00415b70-00415c6b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00415b70(int param_1,int param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1 * 0xc4;
  if (DAT_004da948 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 4.0;
  }
  fVar2 = *(float *)(iVar4 + 0x98 + DAT_004e40e0) /
          (fVar2 + *(float *)(&DAT_004a4f48 + (param_2 + DAT_004da8a4 * 0x1f + DAT_004da958 * 6) * 4
                             ));
  *param_3 = fVar2;
  fVar3 = (1.0 - fVar2) *
          *(float *)(&DAT_004a4f18 + (param_2 + DAT_004da8a4 * 0x1f + DAT_004da958 * 6) * 4);
  _DAT_004a58c8 = ABS(fVar2) * 8200.0 + 800.0;
  if (DAT_004da868 != 0) {
    iVar1 = iVar4 + DAT_004e40e0;
    if (0.0 < *(float *)(iVar4 + 0x98 + DAT_004e40e0)) {
      fVar5 = FUN_00449130(0x4e5de0);
      *(float *)(iVar1 + 0x9c) = (float)(fVar5 * (float10)500.0 + (float10)*(float *)(iVar1 + 0x9c))
      ;
    }
    return (float10)fVar3 + (float10)0.05;
  }
  return (float10)fVar3;
}


