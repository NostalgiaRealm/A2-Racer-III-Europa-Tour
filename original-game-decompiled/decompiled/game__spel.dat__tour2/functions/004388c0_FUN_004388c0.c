
/* ==== FUN_004388c0 @ 004388c0 ==== 
 * signature: undefined4 __cdecl FUN_004388c0(int param_1)
 * body: 004388c0-00438922
 */

undefined4 __cdecl FUN_004388c0(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xc4;
  pfVar1 = (float *)(iVar2 + 0x90 + DAT_004e40e0);
  *pfVar1 = *(float *)(iVar2 + 0x90 + DAT_004e40e0) * 0.95;
  pfVar1[1] = pfVar1[1] * 0.95;
  pfVar1[2] = pfVar1[2] * 0.95;
  *(float *)(iVar2 + 0xa0 + DAT_004e40e0) = *(float *)(iVar2 + 0xa0 + DAT_004e40e0) * 0.95;
  return 1;
}


