
/* ==== FUN_00417e00 @ 00417e00 ==== 
 * signature: float10 __cdecl FUN_00417e00(int param_1)
 * body: 00417e00-00417e4f
 */

float10 __cdecl FUN_00417e00(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = DAT_004da8a4 * 0xac;
  if (param_1 < 2) {
    return (float10)*(float *)(&DAT_004a58d0 + iVar1) * (float10)*(float *)(&DAT_004a58d4 + iVar1) *
           (float10)9.8;
  }
  fVar2 = (float10)*(float *)(&DAT_004a58d0 + iVar1) * (float10)*(float *)(&DAT_004a58d8 + iVar1) *
          (float10)9.8;
  if (DAT_004da864 != 0) {
    fVar2 = fVar2 * (float10)0.6;
  }
  return fVar2;
}


