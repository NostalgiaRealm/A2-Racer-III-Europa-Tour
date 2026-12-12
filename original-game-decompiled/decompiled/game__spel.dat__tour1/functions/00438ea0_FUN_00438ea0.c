
/* ==== FUN_00438ea0 @ 00438ea0 ==== 
 * signature: undefined4 __cdecl FUN_00438ea0(int param_1)
 * body: 00438ea0-00438f6c
 */

undefined4 __cdecl FUN_00438ea0(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xc4;
  pfVar1 = (float *)(iVar2 + 0x90 + DAT_004e40e0);
  *pfVar1 = *(float *)(iVar2 + 0x90 + DAT_004e40e0) * 0.95;
  pfVar1[1] = pfVar1[1] * 0.95;
  pfVar1[2] = pfVar1[2] * 0.95;
  *(float *)(iVar2 + 0xa0 + DAT_004e40e0) = *(float *)(iVar2 + 0xa0 + DAT_004e40e0) * 0.95;
  if (DAT_004dabe8 == 0) {
    *(undefined4 *)(DAT_0050af00 + *(int *)(iVar2 + 0xc + DAT_004e40e0) * 0xa9 + 8) = 1;
  }
  else if (DAT_004dabe8 == 1) {
    *(undefined4 *)(DAT_0050af00 + *(int *)(iVar2 + 0xc + DAT_004e40e0) * 0xa9 + 8) = 0;
    FUN_00438f70();
    return 1;
  }
  FUN_00438f70();
  return 1;
}


