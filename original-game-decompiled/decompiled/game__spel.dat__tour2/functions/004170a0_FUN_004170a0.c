
/* ==== FUN_004170a0 @ 004170a0 ==== 
 * signature: longlong __stdcall FUN_004170a0(int param_1, float param_2, undefined4 param_3, float param_4)
 * body: 004170a0-004171a4
 */

longlong FUN_004170a0(int param_1,float param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  float10 fVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4);
  fVar2 = (float10)param_2 - (float10)*(float *)(DAT_0050af00 + iVar1 + 0x50 + iVar1 * 0xa8);
  if (fVar2 == (float10)0.0) {
    fVar2 = (float10)0.0;
  }
  else if ((fVar2 <= (float10)0.0) || ((float10)0.1 <= fVar2)) {
    if ((fVar2 < (float10)0.0) && ((float10)-0.1 < fVar2)) {
      fVar2 = (float10)-0.1;
    }
  }
  else {
    fVar2 = (float10)0.1;
  }
  fpatan((float10)(param_4 - *(float *)(DAT_0050af00 + iVar1 + 0x58 + iVar1 * 0xa8)) / fVar2,
         (float10)1);
  lVar3 = __ftol();
  return lVar3;
}


