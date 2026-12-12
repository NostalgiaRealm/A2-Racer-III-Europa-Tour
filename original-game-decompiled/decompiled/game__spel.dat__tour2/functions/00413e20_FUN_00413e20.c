
/* ==== FUN_00413e20 @ 00413e20 ==== 
 * signature: uint __cdecl FUN_00413e20(int param_1)
 * body: 00413e20-00413e9b
 */

uint __cdecl FUN_00413e20(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_EDI;
  int iVar4;
  bool bVar5;
  
  bVar5 = DAT_004da510 != 1;
  uVar2 = param_1 * 9;
  if (bVar5) {
    iVar3 = *(int *)(DAT_004e5e40 + 0xe8 + param_1 * 0x984);
  }
  else {
    iVar3 = *(int *)(DAT_004e5e40 + 0xe4 + param_1 * 0x984);
  }
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_00448760(param_1,iVar4,(uint)bVar5,unaff_EDI);
      uVar2 = iVar1 * 0x50;
      if (*(int *)(uVar2 + 0x24 + DAT_004e5df8) != 0) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return uVar2 & 0xffffff00;
}


