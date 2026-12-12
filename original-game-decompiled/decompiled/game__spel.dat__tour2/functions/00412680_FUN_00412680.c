
/* ==== FUN_00412680 @ 00412680 ==== 
 * signature: undefined4 __cdecl FUN_00412680(int param_1, int param_2)
 * body: 00412680-00412763
 */

undefined4 __cdecl FUN_00412680(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  int iVar5;
  int local_4;
  
  iVar4 = param_2 * 0xc4;
  if (*(int *)(DAT_004e40e0 + 0x30 + iVar4) == 0) {
    param_2 = *(int *)(DAT_004e5e40 + 0xe4 + param_1 * 0x984);
  }
  else {
    param_2 = *(int *)(DAT_004e5e40 + 0xe8 + param_1 * 0x984);
  }
  local_4 = 0;
  if (0 < param_2) {
    do {
      iVar2 = FUN_00448760(param_1,local_4,*(int *)(DAT_004e40e0 + 0x30 + iVar4),unaff_EDI);
      iVar1 = *(int *)(iVar2 * 0x50 + 0x24 + DAT_004e5df8);
      if ((iVar1 != 0) && (iVar5 = 0, 0 < iVar1)) {
        do {
          iVar3 = FUN_00449b70((void *)(iVar2 * 0x50 + DAT_004e5df8),iVar5);
          iVar3 = FUN_004064c0(iVar3);
          if (iVar3 == -1) {
            return 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar1);
      }
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return 0;
}


