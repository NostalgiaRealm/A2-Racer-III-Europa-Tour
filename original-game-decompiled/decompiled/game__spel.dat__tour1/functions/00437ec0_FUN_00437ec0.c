
/* ==== FUN_00437ec0 @ 00437ec0 ==== 
 * signature: undefined4 __cdecl FUN_00437ec0(int param_1)
 * body: 00437ec0-00437f22
 */

undefined4 __cdecl FUN_00437ec0(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xc4;
  pfVar1 = (float *)(iVar2 + 0x90 + DAT_004e40e0);
  *pfVar1 = *(float *)(iVar2 + 0x90 + DAT_004e40e0) * 0.9;
  pfVar1[1] = pfVar1[1] * 0.9;
  pfVar1[2] = pfVar1[2] * 0.9;
  *(float *)(iVar2 + 0xa0 + DAT_004e40e0) = *(float *)(iVar2 + 0xa0 + DAT_004e40e0) * 0.9;
  return 1;
}


