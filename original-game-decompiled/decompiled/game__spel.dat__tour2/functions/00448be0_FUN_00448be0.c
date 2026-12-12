
/* ==== FUN_00448be0 @ 00448be0 ==== 
 * signature: undefined __cdecl FUN_00448be0(int param_1)
 * body: 00448be0-00448cc2
 */

void __cdecl FUN_00448be0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 * 0xc4;
  iVar4 = *(int *)(iVar3 + 0x1c + DAT_004e40e0);
  iVar2 = *(int *)(iVar3 + 0x20 + DAT_004e40e0);
  if (iVar4 == -1) {
    FUN_00463cf0((byte *)s__rceng_check_chunk_triggers__obj_00497df8);
  }
  iVar1 = *(int *)(iVar3 + 0x20 + DAT_004e40e0);
  iVar3 = *(int *)(iVar3 + 0x1c + DAT_004e40e0);
  if (((iVar1 < iVar3) && (iVar2 = iVar1, iVar4 = iVar3, iVar1 == 0)) &&
     (iVar3 == DAT_004e5e44 + -1)) {
    iVar2 = iVar3;
    iVar4 = 0;
  }
  if (((iVar3 < iVar1) && (iVar2 = iVar3, iVar4 = iVar1, iVar1 == DAT_004e5e44 + -1)) &&
     (iVar3 == 0)) {
    iVar2 = iVar1;
    iVar4 = 0;
  }
  if (iVar4 != iVar2) {
    if ((code *)(&DAT_004e50d0)
                [*(int *)(DAT_004e5e40 + 0xec + *(int *)(DAT_004e54d4 + iVar4 * 4) * 0x984)] !=
        (code *)0x0) {
      (*(code *)(&DAT_004e50d0)
                [*(int *)(DAT_004e5e40 + 0xec + *(int *)(DAT_004e54d4 + iVar4 * 4) * 0x984)])
                (param_1);
    }
    if ((code *)(&DAT_004e50d0)
                [*(int *)(DAT_004e5e40 + 0xf0 + *(int *)(DAT_004e54d4 + iVar4 * 4) * 0x984)] !=
        (code *)0x0) {
      (*(code *)(&DAT_004e50d0)
                [*(int *)(DAT_004e5e40 + 0xf0 + *(int *)(DAT_004e54d4 + iVar4 * 4) * 0x984)])
                (param_1);
    }
  }
  return;
}


