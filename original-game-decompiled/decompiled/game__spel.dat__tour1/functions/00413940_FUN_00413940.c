
/* ==== FUN_00413940 @ 00413940 ==== 
 * signature: uint __cdecl FUN_00413940(uint param_1)
 * body: 00413940-00413a42
 */

uint __cdecl FUN_00413940(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_4;
  
  uVar3 = *(uint *)(DAT_004e40e0 + 0x24 + param_1 * 0xc4);
  local_4 = 0;
  while (uVar3 = *(uint *)(uVar3 * 0x50 + 0x14 + DAT_004e5df8), uVar3 != 0xffffffff) {
    uVar1 = *(uint *)(uVar3 * 0x50 + 0x14 + DAT_004e5df8);
    if (uVar1 != 0xffffffff) {
      param_1 = *(uint *)(uVar1 * 0x50 + 0x14 + DAT_004e5df8);
    }
    uVar2 = *(uint *)(DAT_004e40e0 + 0x24 + DAT_004da8a0 * 0xc4);
    if (((uVar3 == uVar2) || (uVar1 == uVar2)) || (param_1 == uVar2)) {
      lVar4 = __ftol();
      lVar5 = __ftol();
      uVar3 = (int)lVar5 - (int)lVar4;
      if ((0 < (int)uVar3) && (uVar3 = uVar3 & 0x80000fff, (int)uVar3 < 0)) {
        uVar3 = (uVar3 - 1 | 0xfffff000) + 1;
      }
      uVar3 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
      if ((0x700 < (int)uVar3) && ((int)uVar3 < 0x900)) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
      break;
    }
    local_4 = local_4 + 1;
    if (0 < local_4) break;
  }
  return uVar3 & 0xffffff00;
}


