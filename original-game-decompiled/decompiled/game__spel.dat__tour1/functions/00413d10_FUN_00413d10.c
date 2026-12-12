
/* ==== FUN_00413d10 @ 00413d10 ==== 
 * signature: float10 __cdecl FUN_00413d10(int param_1)
 * body: 00413d10-00413d97
 */

float10 __cdecl FUN_00413d10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_4;
  
  iVar4 = 0;
  local_4 = 3.4028235e+38;
  iVar1 = *(int *)(param_1 * 0x50 + 0x24 + DAT_004e5df8);
  if (iVar1 < 1) {
    return (float10)3.4028235e+38;
  }
  do {
    iVar2 = FUN_00449b70((void *)(DAT_004e5df8 + param_1 * 0x50),iVar4);
    iVar3 = FUN_0040b480(iVar2);
    if ((iVar3 != -1) && (*(float *)(DAT_004e40e0 + 0x98 + iVar2 * 0xc4) < local_4)) {
      local_4 = *(float *)(DAT_004e40e0 + 0x98 + iVar2 * 0xc4);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < iVar1);
  return (float10)local_4;
}


