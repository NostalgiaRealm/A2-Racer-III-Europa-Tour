
/* ==== FUN_00402cd0 @ 00402cd0 ==== 
 * signature: undefined4 __cdecl FUN_00402cd0(int param_1)
 * body: 00402cd0-00402eba
 */

undefined4 __cdecl FUN_00402cd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_EDI;
  int iVar4;
  longlong lVar5;
  
  iVar4 = param_1 * 0xa8;
  uVar3 = *(uint *)(&DAT_004a27b8 + iVar4);
  iVar1 = (&DAT_004a2760)[param_1 * 0x2a];
  if ((uVar3 & 8) == 0) {
    if ((uVar3 & 0x10) == 0) {
      if ((uVar3 & 0x20) != 0) {
        if (30.0 <= *(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar4) * 0xc4)) {
          uVar3 = FUN_00448d30(*(int *)(DAT_004e40e0 + 0x1c + iVar1 * 0xc4),
                               *(int *)(DAT_004e40e0 + *(int *)(&DAT_004a2790 + iVar4) * 0xc4 + 0x1c
                                       ));
          if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 2) {
            iVar4 = DAT_0050af00 +
                    *(int *)(DAT_004e40e0 + 0xc + *(int *)(&DAT_004a2790 + iVar4) * 0xc4) * 0xa9;
            lVar5 = FUN_00401c00(iVar1,*(float *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54),
                                 *(float *)(iVar4 + 0x58));
            iVar1 = (int)lVar5;
            if (((0x200 < iVar1) && (iVar1 < 0x600)) || ((0xa00 < iVar1 && (iVar1 < 0xe00)))) {
              return 1;
            }
          }
        }
      }
    }
    else {
      iVar1 = *(int *)(DAT_004e40e0 + 0x24 + iVar1 * 0xc4);
      iVar4 = FUN_00413a50(iVar1,7,unaff_EDI);
      if (iVar4 != -1) {
        uVar2 = FUN_00413cc0(iVar4);
        if ((char)uVar2 == '\x01') {
          return 1;
        }
      }
      iVar1 = FUN_00413a50(iVar1,6,unaff_EDI);
      if (iVar1 != -1) {
        uVar2 = FUN_00413cc0(iVar1);
        if ((char)uVar2 == '\x01') {
          return 1;
        }
      }
    }
  }
  else {
    iVar4 = FUN_00448d30(*(int *)(iVar1 * 0xc4 + 0x1c + DAT_004e40e0),
                         *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4));
    if (0 < iVar4) {
      iVar1 = FUN_00448d30(*(int *)(iVar1 * 0xc4 + 0x1c + DAT_004e40e0),
                           *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4));
      if ((iVar1 < 6) && ((int)(&DAT_00489a58)[param_1 * 0x16] < DAT_004da8e0)) {
        return 1;
      }
    }
  }
  return 0;
}


