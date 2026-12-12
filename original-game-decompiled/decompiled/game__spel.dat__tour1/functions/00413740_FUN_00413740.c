
/* ==== FUN_00413740 @ 00413740 ==== 
 * signature: undefined4 __cdecl FUN_00413740(int param_1)
 * body: 00413740-0041378e
 */

undefined4 __cdecl FUN_00413740(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = param_1 * 0x50;
  if (0 < *(int *)(iVar2 + 0x24 + DAT_004e5df8)) {
    do {
      uVar1 = FUN_00449b70((void *)(iVar2 + DAT_004e5df8),iVar3);
      if (*(int *)(DAT_004e40e0 + 0x3c + uVar1 * 0xc4) == 1) {
        return uVar1 & 0xffffff00;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x24 + DAT_004e5df8));
  }
  return CONCAT31((int3)((uint)DAT_004e5df8 >> 8),1);
}


