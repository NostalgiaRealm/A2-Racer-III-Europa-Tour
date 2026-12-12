
/* ==== FUN_0042ea00 @ 0042ea00 ==== 
 * signature: undefined __cdecl FUN_0042ea00(int param_1)
 * body: 0042ea00-0042ea63
 */

void __cdecl FUN_0042ea00(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d9044 + iVar1 * 0x14) == 0) {
    FUN_00463cf0((byte *)s__s___d__Timer_not_initted__index_00490ba0);
  }
  DVar2 = GetTickCount();
  iVar1 = FUN_0042e9d0(param_1);
  *(DWORD *)(&DAT_004d903c + iVar1 * 0x14) = DVar2;
  iVar1 = FUN_0042e9d0(param_1);
  *(undefined4 *)(&DAT_004d9048 + iVar1 * 0x14) = 0;
  return;
}


