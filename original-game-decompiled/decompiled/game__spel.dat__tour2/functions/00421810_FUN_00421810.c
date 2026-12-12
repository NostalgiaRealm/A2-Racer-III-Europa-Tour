
/* ==== FUN_00421810 @ 00421810 ==== 
 * signature: undefined __cdecl FUN_00421810(int param_1)
 * body: 00421810-00421a34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00421810(int param_1)

{
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00463cf0((byte *)s__change_active_camera__illegal_c_0048bd84);
  }
  switch(param_1) {
  case 0:
    DAT_004a75d0 = 0;
    DAT_004a75d4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    DAT_004a75a8 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    return;
  case 1:
    DAT_004a75d0 = 1;
    DAT_004a75ac = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    return;
  default:
    DAT_004a75d0 = 0;
    return;
  case 3:
    DAT_004a75d0 = 3;
    DAT_004a75d4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    _DAT_004a75b4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    return;
  case 4:
    DAT_004a75d0 = 4;
    DAT_004a75d4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    _DAT_004a75b8 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    return;
  case 5:
    DAT_004a75d0 = 5;
    DAT_004a75d4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    _DAT_004a75bc = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    *(undefined4 *)(DAT_004a7594 * 0x160 + 0x7c + DAT_004e5eb8) = 0;
    return;
  case 6:
    DAT_004a75d0 = 6;
    DAT_004a75d4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    _DAT_004a75c0 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    return;
  case 7:
    DAT_004a75d0 = 7;
    DAT_004a75d4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    _DAT_004a75c4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    return;
  case 8:
    DAT_004a75d0 = 8;
    DAT_004a75d4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    _DAT_004a75c8 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    return;
  case 9:
    DAT_004a75d0 = 9;
    DAT_004a75d4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    _DAT_004a75cc = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
    return;
  }
}


