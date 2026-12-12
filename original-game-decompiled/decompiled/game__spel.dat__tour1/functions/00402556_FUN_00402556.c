
/* ==== FUN_00402556 @ 00402556 ==== 
 * signature: undefined4 __cdecl FUN_00402556(int param_1)
 * body: 00402556-004025f9
 */

undefined4 __cdecl FUN_00402556(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0xa8;
  iVar1 = FUN_004189e0(*(int *)(&DAT_004a2790 + iVar3));
  if (iVar1 != 0) {
    uVar2 = FUN_00448d30(*(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4),
                         *(int *)(DAT_004e40e0 + 0x1c + *(int *)(&DAT_004a2790 + iVar3) * 0xc4));
    if (((int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) < 2) &&
       (0.0 < *(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar3) * 0xc4))) {
      return 1;
    }
  }
  return 0;
}


