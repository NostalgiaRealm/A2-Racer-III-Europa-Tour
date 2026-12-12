
/* ==== FUN_00405300 @ 00405300 ==== 
 * signature: undefined4 __cdecl FUN_00405300(int param_1)
 * body: 00405300-004053c6
 */

undefined4 __cdecl FUN_00405300(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(&DAT_004a2790 + param_1 * 0xa8);
  fVar1 = *(float *)(DAT_004e40e0 + 0x98 + iVar3 * 0xc4);
  fVar2 = *(float *)(DAT_004e40e0 + 0x90 + iVar3 * 0xc4);
  if (fVar1 * fVar1 + fVar2 * fVar2 < 50.0) {
    iVar4 = *(int *)(DAT_004e40e0 + 0xc + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) * 0xa9 +
            DAT_0050af00;
    iVar3 = *(int *)(DAT_004e40e0 + iVar3 * 0xc4 + 0xc);
    fVar1 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8);
    fVar2 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_0050af00 + iVar3 + 0x58 + iVar3 * 0xa8);
    if (fVar1 * fVar1 + fVar2 * fVar2 < 25000.0) {
      return 1;
    }
  }
  return 0;
}


