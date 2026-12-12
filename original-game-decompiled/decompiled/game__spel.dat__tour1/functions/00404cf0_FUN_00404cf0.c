
/* ==== FUN_00404cf0 @ 00404cf0 ==== 
 * signature: undefined __cdecl FUN_00404cf0(int param_1)
 * body: 00404cf0-00404d53
 */

void __cdecl FUN_00404cf0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xa8;
  if (*(int *)(&DAT_004a2790 + iVar2) == DAT_004da8a0) {
    FUN_00404c50(*(int *)(DAT_004e40e0 + 0x1c + *(int *)(&DAT_004a2790 + iVar2) * 0xc4));
  }
  iVar1 = *(int *)(&DAT_004a2768 + iVar2);
  *(int *)(&DAT_004a2768 + iVar2) = iVar1 + 1;
  if (*(int *)(*(int *)(&DAT_004a2770 + iVar2) + (iVar1 + 1) * 8) == -1) {
    *(undefined4 *)(&DAT_004a2764 + iVar2) = 0x19;
  }
  return;
}


