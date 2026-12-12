
/* ==== FUN_00415c70 @ 00415c70 ==== 
 * signature: float10 __cdecl FUN_00415c70(int param_1, float * param_2)
 * body: 00415c70-00415ce7
 */

float10 __cdecl FUN_00415c70(int param_1,float *param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (&DAT_004a27d0)[param_1 * 0x2a] * 0x1f + *(int *)(&DAT_004a27e4 + param_1 * 0xa8);
  fVar2 = (float10)*(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) /
          (float10)(float)(&DAT_004a4f60)[iVar1];
  *param_2 = (float)fVar2;
  fVar2 = ((float10)1.0 - fVar2) * (float10)*(float *)(&DAT_004a4f30 + iVar1 * 4);
  if (fVar2 < (float10)0.0) {
    fVar2 = (float10)0.0;
  }
  return fVar2;
}


