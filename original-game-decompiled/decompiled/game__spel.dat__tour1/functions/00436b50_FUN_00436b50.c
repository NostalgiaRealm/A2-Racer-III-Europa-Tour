
/* ==== FUN_00436b50 @ 00436b50 ==== 
 * signature: undefined4 __cdecl FUN_00436b50(undefined4 param_1, float param_2, float param_3)
 * body: 00436b50-00436cd6
 */

undefined4 __cdecl FUN_00436b50(undefined4 param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (param_2 == 0.0) {
    FUN_00463cf0((byte *)s__object_flyup_check_collision__m_00493bf0);
  }
  iVar2 = FUN_00437d90((int)param_2,&iStack_c);
  if (iVar2 != 0) {
    iVar2 = DAT_004e40e0 + 0x90 + iStack_c * 0xc4;
    fStack_8 = *(float *)(DAT_004e40e0 + 0x90 + iStack_c * 0xc4);
    uStack_4 = *(undefined4 *)(iVar2 + 4);
    fVar1 = *(float *)(iVar2 + 8);
    uVar3 = FUN_00471ea1();
    iVar2 = DAT_004e40e0;
    lVar6 = __ftol();
    uVar3 = (int)lVar6 + (0x7d - (int)uVar3 % 0xfa);
    if (DAT_00499e94 < (int)uVar3) {
      uVar3 = uVar3 - DAT_00499e94;
    }
    iVar5 = (DAT_00499e9c & uVar3) * 4;
    iVar4 = (int)param_2 * 0xc4;
    *(float *)(iVar4 + 0x90 + iVar2) =
         *(float *)(iVar5 + DAT_0050b028) * fStack_8 -
         *(float *)(iVar5 + DAT_0050afe0) * fVar1 * 1.5;
    iVar2 = (DAT_00499e9c & uVar3) * 4;
    *(float *)(iVar4 + 0x98 + DAT_004e40e0) =
         *(float *)(iVar2 + DAT_0050b028) * fVar1 * 1.5 +
         *(float *)(iVar2 + DAT_0050afe0) * fStack_8;
    *(float *)(iVar4 + 0x94 + DAT_004e40e0) = (fVar1 + fStack_8) / param_3;
    *(undefined4 *)(iVar4 + 0x38 + DAT_004e40e0) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x14 + DAT_004e40e0) = 1;
    return 1;
  }
  return 0;
}


