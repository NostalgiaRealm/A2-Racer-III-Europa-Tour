
/* ==== FUN_0042ede0 @ 0042ede0 ==== 
 * signature: bool __cdecl FUN_0042ede0(int param_1)
 * body: 0042ede0-0042ee97
 */

bool __cdecl FUN_0042ede0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d9044 + iVar1 * 0x14) == 0) {
    FUN_00463cf0((byte *)s__s___d__Timer_not_initted__index_00490da8);
  }
  iVar1 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d903c + iVar1 * 0x14) == -1) {
    return false;
  }
  DVar2 = GetTickCount();
  iVar1 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d9048 + iVar1 * 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0042e9d0(param_1);
    iVar1 = DVar2 - *(int *)(&DAT_004d9048 + iVar1 * 0x14);
  }
  iVar3 = FUN_0042e9d0(param_1);
  iVar3 = *(int *)(&DAT_004d903c + iVar3 * 0x14);
  iVar4 = FUN_0042e9d0(param_1);
  return *(int *)(&DAT_004d9038 + iVar4 * 0x14) <= (int)((DVar2 - iVar3) - iVar1);
}


