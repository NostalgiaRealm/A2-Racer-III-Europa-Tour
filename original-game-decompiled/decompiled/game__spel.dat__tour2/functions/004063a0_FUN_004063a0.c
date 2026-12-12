
/* ==== FUN_004063a0 @ 004063a0 ==== 
 * signature: undefined4 __cdecl FUN_004063a0(int param_1, undefined4 param_2)
 * body: 004063a0-00406444
 */

undefined4 __cdecl FUN_004063a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = DAT_004da8a0;
  iVar4 = 6;
  piVar2 = &DAT_004a2b50;
  do {
    if (*piVar2 == -1) break;
    piVar2 = piVar2 + 0x2a;
    iVar4 = iVar4 + 1;
  } while ((int)piVar2 < 0x4a3b10);
  iVar3 = iVar4 * 0xa8;
  if ((&DAT_004a2760)[iVar4 * 0x2a] == -1) {
    (&DAT_004a2760)[iVar4 * 0x2a] = param_1;
    *(undefined4 *)(&DAT_004a2764 + iVar3) = 0x13;
    *(undefined4 *)(&DAT_004a2790 + iVar3) = uVar1;
    (&DAT_004a27d0)[iVar4 * 0x2a] = 6;
    (&DAT_004a279c)[iVar4 * 0x2a] = param_2;
    *(undefined4 *)(&DAT_004a27bc + iVar3) = 0;
    iVar4 = param_1 * 0xc4;
    *(uint *)(iVar4 + 4 + DAT_004e40e0) = *(uint *)(iVar4 + 4 + DAT_004e40e0) | 3;
    *(code **)(iVar4 + 0x50 + DAT_004e40e0) = FUN_0041a870;
    return 1;
  }
  return 0;
}


