
/* ==== FUN_00402a80 @ 00402a80 ==== 
 * signature: undefined4 __cdecl FUN_00402a80(int param_1)
 * body: 00402a80-00402cc2
 */

undefined4 __cdecl FUN_00402a80(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = param_1 * 0xa8;
  uVar1 = *(uint *)(&DAT_004a27b8 + iVar4);
  iVar3 = (&DAT_004a2760)[param_1 * 0x2a];
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 0x10) == 0) {
      if ((((uVar1 & 0x20) != 0) &&
          (iVar2 = DAT_004e40e0 + DAT_004da8a0 * 0xc4,
          *(int *)(DAT_004e40e0 + 0x1c + iVar3 * 0xc4) == *(int *)(iVar2 + 0x1c))) &&
         (35.0 < *(float *)(iVar2 + 0x98))) {
        iVar2 = DAT_0050af00 + *(int *)(iVar2 + 0xc) * 0xa9;
        lVar5 = FUN_00401c00(iVar3,*(float *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54),
                             *(float *)(iVar2 + 0x58));
        iVar3 = DAT_004da8a0;
        iVar2 = (int)lVar5;
        if ((0x200 < iVar2) && (iVar2 < 0x600)) {
          *(undefined4 *)(&DAT_004a27a4 + iVar4) = 0;
          *(int *)(&DAT_004a2790 + iVar4) = iVar3;
          return 3;
        }
        if ((0xa00 < iVar2) && (iVar2 < 0xe00)) {
          *(undefined4 *)(&DAT_004a27a4 + iVar4) = 0;
          *(int *)(&DAT_004a2790 + iVar4) = iVar3;
          return 4;
        }
      }
    }
    else {
      iVar2 = DAT_004e40e0 + DAT_004da8a0 * 0xc4;
      if (*(int *)(iVar2 + 0x1c) == *(int *)(DAT_004e40e0 + 0x1c + iVar3 * 0xc4)) {
        iVar2 = DAT_0050af00 + *(int *)(iVar2 + 0xc) * 0xa9;
        lVar5 = FUN_00401c00(iVar3,*(float *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54),
                             *(float *)(iVar2 + 0x58));
        if ((int)lVar5 < 0x52c) {
          *(int *)(&DAT_004a2790 + iVar4) = DAT_004da8a0;
          return 2;
        }
        if (0xad4 < (int)lVar5) {
          *(int *)(&DAT_004a2790 + iVar4) = DAT_004da8a0;
          return 2;
        }
      }
    }
  }
  else {
    iVar2 = FUN_00448d30(*(int *)(iVar3 * 0xc4 + 0x1c + DAT_004e40e0),
                         *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4));
    if (0 < iVar2) {
      iVar3 = FUN_00448d30(*(int *)(iVar3 * 0xc4 + 0x1c + DAT_004e40e0),
                           *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4));
      if ((iVar3 < 4) && ((int)(&DAT_00489a58)[param_1 * 0x16] < DAT_004da8e0)) {
        *(int *)(&DAT_004a2790 + iVar4) = DAT_004da8a0;
        return 1;
      }
    }
  }
  return 0;
}


