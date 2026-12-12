
/* ==== FUN_00407f20 @ 00407f20 ==== 
 * signature: undefined4 __cdecl FUN_00407f20(int param_1)
 * body: 00407f20-00407f91
 */

undefined4 __cdecl FUN_00407f20(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x6c;
  iVar2 = *(int *)(iVar4 + DAT_004a3b10);
  iVar3 = *(int *)(iVar2 * 0x50 + 0x20 + DAT_004e5df8);
  if (((iVar3 != -1) && (iVar3 = *(int *)(iVar3 * 0x50 + 0x18 + DAT_004e5df8), iVar3 != -1)) &&
     (iVar2 != iVar3)) {
    piVar1 = (int *)(iVar4 + 4 + DAT_004a3b10);
    if (*piVar1 == iVar2) {
      *piVar1 = iVar2;
    }
    *(int *)(iVar4 + DAT_004a3b10) = iVar3;
    *(undefined4 *)(iVar4 + 0xc + DAT_004a3b10) = 0;
    return 1;
  }
  return 0;
}


