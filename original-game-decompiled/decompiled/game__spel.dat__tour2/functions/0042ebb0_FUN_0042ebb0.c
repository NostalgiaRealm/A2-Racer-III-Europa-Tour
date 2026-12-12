
/* ==== FUN_0042ebb0 @ 0042ebb0 ==== 
 * signature: int __cdecl FUN_0042ebb0(int param_1)
 * body: 0042ebb0-0042ecac
 */

int __cdecl FUN_0042ebb0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d9044 + iVar1 * 0x14) == 0) {
    FUN_00463cf0((byte *)s__s___d__Timer_not_initted__index_00490c78);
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
  if (*(int *)(&DAT_004d903c + iVar3 * 0x14) == -1) {
    iVar1 = 0;
  }
  else {
    iVar3 = FUN_0042e9d0(param_1);
    iVar1 = (DVar2 - *(int *)(&DAT_004d903c + iVar3 * 0x14)) - iVar1;
  }
  iVar3 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d9040 + iVar3 * 0x14) == 0) {
    iVar3 = FUN_0042e9d0(param_1);
    if (*(int *)(&DAT_004d9038 + iVar3 * 0x14) <= iVar1) {
      iVar1 = FUN_0042e9d0(param_1);
      iVar1 = *(int *)(&DAT_004d9038 + iVar1 * 0x14);
    }
    return iVar1;
  }
  iVar3 = FUN_0042e9d0(param_1);
  iVar1 = *(int *)(&DAT_004d9038 + iVar3 * 0x14) - iVar1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}


