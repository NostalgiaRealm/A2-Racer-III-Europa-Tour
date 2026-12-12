
/* ==== FUN_004423a0 @ 004423a0 ==== 
 * signature: undefined __cdecl FUN_004423a0(int param_1)
 * body: 004423a0-004423fa
 */

void __cdecl FUN_004423a0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = FUN_00442080(*(int *)(param_1 + 0x18));
    *(int *)(param_1 + 4) =
         (*(int *)(param_1 + 4) / *(int *)(&DAT_004df94c + iVar1 * 0x340)) *
         *(int *)(&DAT_004df94c + iVar1 * 0x340);
    return;
  }
  iVar1 = FUN_00442080(*(int *)(param_1 + 0x18));
  *(int *)(param_1 + 4) =
       (*(int *)(param_1 + 4) / (*(int *)(&DAT_004df94c + iVar1 * 0x340) + -1)) *
       (*(int *)(&DAT_004df94c + iVar1 * 0x340) + -1);
  return;
}


