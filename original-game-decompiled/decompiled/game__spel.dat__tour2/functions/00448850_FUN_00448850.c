
/* ==== FUN_00448850 @ 00448850 ==== 
 * signature: undefined __cdecl FUN_00448850(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00448850-004489a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00448850(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  if ((param_2 < 0) || (DAT_004e5e44 < param_2)) {
    FUN_00463cf0((byte *)s__rceng_set_object_to_chunk_angle_00497d00);
  }
  if ((param_4 < 0) || (1 < param_4)) {
    FUN_00463cf0((byte *)s__rceng_get_chunk_angle__illegal_d_00497cd0);
  }
  iVar1 = *(int *)(DAT_004e54d4 + param_2 * 4);
  fVar2 = *(float *)(DAT_004e5e40 + 0x48 + iVar1 * 0x984);
  fVar3 = *(float *)(DAT_004e5e40 + iVar1 * 0x984 + 0x50);
  fVar4 = SQRT((float10)fVar2 * (float10)fVar2 + (float10)fVar3 * (float10)fVar3);
  fVar2 = (float)((float10)fVar2 / fVar4);
  fVar4 = (float10)fVar3 / fVar4;
  if (param_4 != 0) {
    if (param_4 == 1) {
      fVar4 = (float10)fpatan(fVar4,(float10)fVar2);
      *(float *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_2 * 0xc4) * 0xa9 + 0x78) =
           (float)(((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_00499e98) /
                  (float10)6.2831855);
      return;
    }
    return;
  }
  fVar4 = (float10)fpatan(fVar4,(float10)fVar2);
  *(float *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_2 * 0xc4) * 0xa9 + 0x78) =
       (float)((float10)_DAT_00499e98 * (float10)0.5 +
              ((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_00499e98) /
              (float10)6.2831855);
  return;
}


