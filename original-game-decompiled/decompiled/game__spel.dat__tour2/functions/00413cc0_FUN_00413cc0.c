
/* ==== FUN_00413cc0 @ 00413cc0 ==== 
 * signature: undefined4 __cdecl FUN_00413cc0(int param_1)
 * body: 00413cc0-00413d02
 */

uint __cdecl FUN_00413cc0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 * 0x50 + 0x24 + DAT_004e5df8);
  uVar2 = DAT_004e5df8;
  if (0 < iVar1) {
    do {
      uVar2 = FUN_00449b70((void *)(DAT_004e5df8 + param_1 * 0x50),iVar3);
      if (DAT_004da8a0 == uVar2) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return uVar2 & 0xffffff00;
}


