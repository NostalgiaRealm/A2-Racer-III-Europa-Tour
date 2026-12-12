
/* ==== FUN_00417d10 @ 00417d10 ==== 
 * signature: float10 __cdecl FUN_00417d10(int param_1, int param_2, float param_3)
 * body: 00417d10-00417dfc
 */

float10 __cdecl FUN_00417d10(int param_1,int param_2,float param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = DAT_004da8a4 * 0xac;
  if (param_2 < 2) {
    iVar1 = DAT_004e40e0 + param_1 * 0xc4;
    pfVar2 = (float *)(iVar1 + 0x98);
    if (*(float *)(iVar1 + 0x98) == 0.0) {
      fVar4 = (float10)0.0;
    }
    else {
      fVar4 = (float10)fpatan(((float10)*(float *)(iVar1 + 0x90) -
                              (float10)*(float *)(&DAT_004a58e0 + iVar3) *
                              (float10)*(float *)(iVar1 + 0xa0)) / (float10)*pfVar2,(float10)1);
      fVar4 = (float10)param_3 * (float10)*(float *)(&DAT_004a58ec + iVar3) * (float10)0.01 - fVar4;
    }
  }
  else {
    iVar1 = DAT_004e40e0 + param_1 * 0xc4;
    pfVar2 = (float *)(iVar1 + 0x98);
    if (*(float *)(iVar1 + 0x98) == 0.0) {
      fVar4 = (float10)0.0;
    }
    else {
      fVar4 = (float10)fpatan(((float10)*(float *)(iVar1 + 0xa0) *
                               (float10)*(float *)(&DAT_004a58e4 + iVar3) +
                              (float10)*(float *)(iVar1 + 0x90)) / (float10)*pfVar2,(float10)1);
      fVar4 = -fVar4;
    }
  }
  if (*pfVar2 < 0.0) {
    fVar4 = -fVar4;
  }
  return fVar4;
}


