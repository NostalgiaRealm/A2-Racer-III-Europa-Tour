
/* ==== FUN_00436a64 @ 00436a64 ==== 
 * signature: undefined __stdcall FUN_00436a64(int param_1)
 * body: 00436a64-00436a6f
 */

void FUN_00436a64(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_004e40e0 + 0x1c + param_1 * 0xc4);
  if ((iVar5 < 0) || (DAT_004e5e44 < iVar5)) {
    iVar5 = *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4);
  }
  iVar4 = 0;
  do {
    uVar3 = FUN_00448d10(iVar5 + iVar4);
    iVar2 = *(int *)(DAT_004e54d4 + uVar3 * 4);
    iVar1 = DAT_004e5e40 + iVar2 * 0x984;
    if (*(int *)(DAT_004e5e40 + 0xec + iVar2 * 0x984) == 1) {
      *(undefined4 *)(iVar1 + 0xec) = 0;
    }
    if (*(int *)(iVar1 + 0xf0) == 1) {
      *(undefined4 *)(DAT_004e5e40 + 0xf0 + *(int *)(DAT_004e54d4 + uVar3 * 4) * 0x984) = 0;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x14);
  return;
}


