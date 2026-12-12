
/* ==== FUN_00436fe0 @ 00436fe0 ==== 
 * signature: undefined4 __cdecl FUN_00436fe0(undefined4 param_1, float param_2, undefined4 param_3, float param_4)
 * body: 00436fe0-0043728e
 */

undefined4 __cdecl FUN_00436fe0(undefined4 param_1,float param_2,undefined4 param_3,float param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar5;
  uint uStack00000018;
  int in_stack_fffffff4;
  
  if (param_2 == 0.0) {
    FUN_00463cf0((byte *)s__object_flyup_check_collision__m_00493c20);
  }
  if (param_4 == 0.0) {
    iVar2 = FUN_00437d90((int)param_2,(int *)&stack0xfffffff4);
  }
  else {
    iVar2 = FUN_00437dc0((int)param_2,in_stack_fffffff4,param_4);
  }
  iVar3 = DAT_004e40e0;
  if (iVar2 != 0) {
    lVar5 = __ftol();
    iVar2 = (DAT_00499e9c & (uint)lVar5) * 4;
    iVar4 = (int)param_2 * 0xc4;
    *(float *)(iVar4 + 0x90 + iVar3) =
         (float)((float10)*(float *)(iVar2 + DAT_0050b028) * extraout_ST1 -
                (float10)*(float *)(iVar2 + DAT_0050afe0) * extraout_ST0);
    iVar2 = (DAT_00499e9c & (uint)lVar5) * 4;
    *(float *)(iVar4 + 0x98 + DAT_004e40e0) =
         (float)((float10)*(float *)(iVar2 + DAT_0050afe0) * extraout_ST1 +
                (float10)*(float *)(iVar2 + DAT_0050b028) * extraout_ST0);
    *(float *)(iVar4 + 0x94 + DAT_004e40e0) = (float)((extraout_ST0 + extraout_ST1) * (float10)0.25)
    ;
    pfVar1 = (float *)(iVar4 + 0x90 + DAT_004e40e0);
    uStack00000018 = FUN_00471ea1();
    uStack00000018 = uStack00000018 & 0x800000ff;
    if ((int)uStack00000018 < 0) {
      uStack00000018 = (uStack00000018 - 1 | 0xffffff00) + 1;
    }
    *pfVar1 = ((float)(int)uStack00000018 * 0.001953125 + 0.75) * *pfVar1;
    pfVar1 = (float *)(iVar4 + 0x94 + DAT_004e40e0);
    uStack00000018 = FUN_00471ea1();
    uStack00000018 = uStack00000018 & 0x800000ff;
    if ((int)uStack00000018 < 0) {
      uStack00000018 = (uStack00000018 - 1 | 0xffffff00) + 1;
    }
    *pfVar1 = ((float)(int)uStack00000018 * 0.001953125 + 0.75) * *pfVar1;
    pfVar1 = (float *)(iVar4 + 0x98 + DAT_004e40e0);
    uStack00000018 = FUN_00471ea1();
    uStack00000018 = uStack00000018 & 0x800000ff;
    if ((int)uStack00000018 < 0) {
      uStack00000018 = (uStack00000018 - 1 | 0xffffff00) + 1;
    }
    *pfVar1 = ((float)(int)uStack00000018 * 0.001953125 + 0.75) * *pfVar1;
    iVar2 = DAT_004e40e0;
    lVar5 = __ftol();
    iVar3 = (DAT_00499e9c & -(int)lVar5) * 4;
    *(float *)(iVar4 + 0x9c + iVar2) =
         *(float *)(iVar3 + DAT_0050b028) * *(float *)(iVar4 + 0x90 + iVar2) -
         *(float *)(iVar3 + DAT_0050afe0) * *(float *)(iVar4 + 0x98 + iVar2);
    iVar2 = (DAT_00499e9c & -(int)lVar5) * 4;
    *(float *)(iVar4 + 0xa4 + DAT_004e40e0) =
         *(float *)(iVar2 + DAT_0050b028) * *(float *)(iVar4 + 0x98 + DAT_004e40e0) +
         *(float *)(iVar2 + DAT_0050afe0) * *(float *)(iVar4 + 0x90 + DAT_004e40e0);
    *(undefined4 *)(iVar4 + 0x38 + DAT_004e40e0) = 0xc2340000;
    *(undefined4 *)(iVar4 + 0x14 + DAT_004e40e0) = 1;
    return 1;
  }
  return 0;
}


