
/* ==== FUN_004125e0 @ 004125e0 ==== 
 * signature: undefined4 __cdecl FUN_004125e0(int param_1, int param_2)
 * body: 004125e0-00412672
 */

undefined4 __cdecl FUN_004125e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  if (*(int *)(param_2 * 0xc4 + 0x30 + DAT_004e40e0) == 0) {
    iVar3 = *(int *)(DAT_004e5e40 + 0xe4 + param_1 * 0x984);
  }
  else {
    iVar3 = *(int *)(DAT_004e5e40 + 0xe8 + param_1 * 0x984);
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_00448760(param_1,iVar2,*(int *)(param_2 * 0xc4 + 0x30 + DAT_004e40e0),unaff_EDI);
      if (*(int *)(iVar1 * 0x50 + 0x24 + DAT_004e5df8) != 0) {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return 0;
}


