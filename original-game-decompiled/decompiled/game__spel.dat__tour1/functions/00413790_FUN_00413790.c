
/* ==== FUN_00413790 @ 00413790 ==== 
 * signature: undefined4 __cdecl FUN_00413790(undefined4 param_1, int param_2, int param_3)
 * body: 00413790-004137de
 */

uint __cdecl FUN_00413790(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_004e5df8;
  if ((*(byte *)(param_2 * 0x50 + DAT_004e5df8) & 4) != 0) {
LAB_004137a8:
    return uVar1 & 0xffffff00;
  }
  iVar2 = 0;
  if (0 < param_3) {
    do {
      uVar1 = *(uint *)(param_2 * 0x50 + 0x20 + DAT_004e5df8);
      if (uVar1 == 0xffffffff) break;
      uVar1 = FUN_00413740(uVar1);
      if ((char)uVar1 == '\0') goto LAB_004137a8;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


