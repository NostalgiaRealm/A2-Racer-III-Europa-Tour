
/* ==== FUN_004482c0 @ 004482c0 ==== 
 * signature: undefined __cdecl FUN_004482c0(int param_1, int param_2)
 * body: 004482c0-00448390
 */

void __cdecl FUN_004482c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1 * 0xc4;
  iVar3 = *(int *)(iVar2 + 0x80 + DAT_004e40e0);
  if (9 < iVar3) {
    FUN_00463cf0((byte *)s__s__d____Illegal_amount_of_subob_00497a94);
  }
  iVar4 = 0;
  if (0 < iVar3) {
    iVar3 = 0x58;
    do {
      iVar1 = iVar2 + DAT_004e40e0;
      if (*(int *)(iVar2 + 0x80 + DAT_004e40e0) <= iVar4) {
        FUN_00463cf0((byte *)s__s__d____Sub_object_not_yet_init_0049767c);
      }
      iVar1 = *(int *)(iVar1 + iVar3);
      *(undefined1 *)(DAT_0050af00 + iVar1 * 0xa9 + 0x90) = 0;
      FUN_00454c30(iVar1);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar4 < param_2);
    *(undefined4 *)(iVar2 + 0x80 + DAT_004e40e0) = 0;
    return;
  }
  *(undefined4 *)(iVar2 + 0x80 + DAT_004e40e0) = 0;
  return;
}


