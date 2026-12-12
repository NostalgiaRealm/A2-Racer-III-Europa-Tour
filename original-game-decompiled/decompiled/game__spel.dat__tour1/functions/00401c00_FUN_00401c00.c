
/* ==== FUN_00401c00 @ 00401c00 ==== 
 * signature: longlong __cdecl FUN_00401c00(int param_1, float param_2, undefined4 param_3, float param_4)
 * body: 00401c00-00401e3f
 */

longlong __cdecl FUN_00401c00(int param_1,float param_2,undefined4 param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  float local_10;
  
  iVar4 = param_1 * 0xc4;
  iVar3 = *(int *)(iVar4 + 0xc + DAT_004e40e0);
  pfVar1 = (float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8);
  if (4096.0 <= *(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8)) {
    *pfVar1 = *pfVar1 - 4096.0;
  }
  iVar3 = *(int *)(iVar4 + 0xc + DAT_004e40e0);
  pfVar1 = (float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8);
  if (*(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8) < 0.0) {
    *pfVar1 = *pfVar1 + 4096.0;
  }
  iVar3 = *(int *)(iVar4 + 0xc + DAT_004e40e0);
  local_10 = param_2 - *(float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8);
  fVar2 = *(float *)(DAT_0050af00 + iVar3 + iVar3 * 0xa8 + 0x58);
  if (local_10 == 0.0) {
    local_10 = 0.1;
  }
  else if ((local_10 <= 0.0) || (0.1 <= local_10)) {
    if ((local_10 < 0.0) && (-0.1 < local_10)) {
      local_10 = -0.1;
    }
  }
  else {
    local_10 = 0.1;
  }
  FUN_00463b40((byte *)s_delta_x__f_z__f_004867ac);
  fpatan((float10)(param_4 - fVar2) / (float10)local_10,(float10)1);
  FUN_00463b40((byte *)s_hoek___f_004867c0);
  FUN_00463b40((byte *)s_Diff___f_004867cc);
  FUN_00463b40((byte *)s_Diff___f_004867d8);
  lVar5 = __ftol();
  return lVar5;
}


