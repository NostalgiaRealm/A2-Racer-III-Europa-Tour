
/* ==== FUN_0040ea10 @ 0040ea10 ==== 
 * signature: undefined4 __cdecl FUN_0040ea10(int param_1, int param_2)
 * body: 0040ea10-0040eb15
 */

undefined4 __cdecl FUN_0040ea10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  float local_4;
  
  iVar1 = FUN_004134e0(param_1,&DAT_004a4a28);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    piVar4 = &DAT_004a4a28;
    iVar2 = DAT_004e40e0;
    do {
      if (*piVar4 != param_2) {
        iVar2 = *(int *)(iVar2 + 0xc + *piVar4 * 0xc4);
        lVar5 = FUN_00401c00(param_2,*(float *)(DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8),
                             *(undefined4 *)(DAT_0050af00 + iVar2 + iVar2 * 0xa8 + 0x58),local_4);
        iVar2 = DAT_004e40e0;
        if ((((int)lVar5 < 0x200) || (0xe00 < (int)lVar5)) &&
           (*(float *)(DAT_004e40e0 + 0x98 + *piVar4 * 0xc4) <
            *(float *)(DAT_004e40e0 + 0x98 + param_2 * 0xc4))) {
          return 1;
        }
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}


