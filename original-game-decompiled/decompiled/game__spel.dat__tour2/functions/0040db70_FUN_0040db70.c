
/* ==== FUN_0040db70 @ 0040db70 ==== 
 * signature: int __cdecl FUN_0040db70(int param_1, int param_2)
 * body: 0040db70-0040dc1b
 */

/* WARNING: Variable defined which should be unmapped: param_2 */

int __cdecl FUN_0040db70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int iVar4;
  
  if (*(int *)(param_2 * 0x50 + 4 + DAT_004e5df8) == 2) {
    iVar3 = param_1 * 0xc4;
    iVar2 = *(int *)(iVar3 + 0x1c + DAT_004e40e0);
    if (*(int *)(iVar3 + 0x30 + DAT_004e40e0) == 0) {
      iVar2 = *(int *)(DAT_004e5e40 + 0xe4 + iVar2 * 0x984);
    }
    else {
      iVar2 = *(int *)(DAT_004e5e40 + 0xe8 + iVar2 * 0x984);
    }
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar1 = FUN_00448760(*(int *)(iVar3 + 0x1c + DAT_004e40e0),iVar4,
                             *(int *)(iVar3 + 0x30 + DAT_004e40e0),unaff_EDI);
        if (*(int *)(iVar1 * 0x50 + 4 + DAT_004e5df8) != 2) {
          return param_2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return param_2;
}


