
/* ==== FUN_00412950 @ 00412950 ==== 
 * signature: undefined4 __cdecl FUN_00412950(int param_1)
 * body: 00412950-004129cd
 */

undefined4 __cdecl FUN_00412950(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_00415e00(param_1);
  FUN_00415cf0(param_1);
  FUN_0040d5d0(param_1);
  FUN_004364a0(param_1,1);
  iVar2 = param_1 * 0xc4;
  iVar3 = 0;
  if (0 < *(int *)(iVar2 + 0x80 + DAT_004e40e0)) {
    do {
      iVar1 = FUN_004462b0((void *)(iVar2 + DAT_004e40e0),iVar3);
      FUN_00455810(DAT_0050af00 + iVar1 * 0xa9);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x80 + DAT_004e40e0));
  }
  return 1;
}


