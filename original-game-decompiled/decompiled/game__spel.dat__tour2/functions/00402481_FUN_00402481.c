
/* ==== FUN_00402481 @ 00402481 ==== 
 * signature: undefined4 __cdecl FUN_00402481(int param_1)
 * body: 00402481-00402528
 */

undefined4 __cdecl FUN_00402481(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = DAT_0050af00 +
          *(int *)(DAT_004e40e0 + 0xc + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) * 0xa9;
  iVar2 = *(int *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4);
  fVar3 = *(float *)(iVar1 + 0x50) - *(float *)(DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8);
  fVar4 = *(float *)(iVar1 + 0x58) - *(float *)(DAT_0050af00 + iVar2 + 0x58 + iVar2 * 0xa8);
  if (fVar3 * fVar3 + fVar4 * fVar4 < 1.5e+07) {
    return 1;
  }
  return 0;
}


