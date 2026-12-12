
/* ==== FUN_0040d220 @ 0040d220 ==== 
 * signature: undefined4 __cdecl FUN_0040d220(int param_1)
 * body: 0040d220-0040d29e
 */

undefined4 __cdecl FUN_0040d220(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = (&DAT_004a3be0)[param_1 * 0xd] * 0xc4;
  iVar2 = *(int *)(DAT_004e5e40 + 0xe8 + *(int *)(iVar4 + 0x1c + DAT_004e40e0) * 0x984);
  if (0 < iVar2) {
    do {
      iVar1 = iVar4 + DAT_004e40e0;
      iVar3 = FUN_00448760(*(int *)(iVar4 + 0x1c + DAT_004e40e0),iVar5,1,unaff_EDI);
      if (iVar3 == *(int *)(iVar1 + 0x24)) {
        return 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  return 0;
}


