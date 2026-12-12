
/* ==== FUN_00418af0 @ 00418af0 ==== 
 * signature: float10 __cdecl FUN_00418af0(int param_1)
 * body: 00418af0-00418b4d
 */

float10 __cdecl FUN_00418af0(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if ((param_1 < 0) || (0x13 < param_1)) {
    FUN_00463cf0((byte *)s__s___d__Incorrect_index_car____d_00489910);
  }
  if (DAT_004da958 == 0) {
    fVar1 = *(float *)(&DAT_004a4f58 + param_1 * 0x7c);
  }
  else {
    fVar1 = *(float *)(&DAT_004a4f74 + param_1 * 0x7c);
  }
  fVar2 = (float10)fVar1;
  if (DAT_004da948 != 0) {
    fVar2 = fVar2 + (float10)4.0;
  }
  return fVar2;
}


