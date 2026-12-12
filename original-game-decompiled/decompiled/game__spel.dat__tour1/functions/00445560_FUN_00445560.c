
/* ==== FUN_00445560 @ 00445560 ==== 
 * signature: undefined __cdecl FUN_00445560(int param_1)
 * body: 00445560-004455e1
 */

void __cdecl FUN_00445560(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = DAT_0050af00 + param_1 + param_1 * 0xa8;
  iVar3 = *(int *)(DAT_0050af00 + param_1 + 0x99 + param_1 * 0xa8);
  if (iVar3 == -1) {
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 4) * 9 + 4 + DAT_0050af98) +
                             *(int *)(iVar1 + 8) * 4) * 0x10 + DAT_0050af50);
  }
  piVar2 = (int *)(DAT_0050b238 + 0x9c + iVar3 * 0xbc);
  DAT_004e4128 = DAT_004e4128 + *piVar2 / 3;
  DAT_004e412c = DAT_004e412c + *piVar2;
  return;
}


