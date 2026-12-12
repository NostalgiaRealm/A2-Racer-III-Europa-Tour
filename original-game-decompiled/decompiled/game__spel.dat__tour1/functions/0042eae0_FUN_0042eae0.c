
/* ==== FUN_0042eae0 @ 0042eae0 ==== 
 * signature: undefined __cdecl FUN_0042eae0(int param_1)
 * body: 0042eae0-0042eba3
 */

void __cdecl FUN_0042eae0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d9044 + iVar1 * 0x14) == 0) {
    FUN_00463cf0((byte *)s__s___d__Timer_not_initted__index_00490c30);
  }
  iVar1 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d9048 + iVar1 * 0x14) != 0) {
    iVar1 = FUN_0042e9d0(param_1);
    if (*(int *)(&DAT_004d903c + iVar1 * 0x14) == -1) {
      iVar1 = FUN_0042e9d0(param_1);
      *(undefined4 *)(&DAT_004d9048 + iVar1 * 0x14) = 0;
      return;
    }
    iVar1 = FUN_0042e9d0(param_1);
    DVar2 = GetTickCount();
    iVar1 = *(int *)(&DAT_004d9048 + iVar1 * 0x14);
    iVar3 = FUN_0042e9d0(param_1);
    *(DWORD *)(&DAT_004d903c + iVar3 * 0x14) =
         *(int *)(&DAT_004d903c + iVar3 * 0x14) + (DVar2 - iVar1);
    iVar1 = FUN_0042e9d0(param_1);
    *(undefined4 *)(&DAT_004d9048 + iVar1 * 0x14) = 0;
  }
  return;
}


