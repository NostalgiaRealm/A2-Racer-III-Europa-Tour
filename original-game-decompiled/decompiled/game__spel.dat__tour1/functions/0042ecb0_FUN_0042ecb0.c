
/* ==== FUN_0042ecb0 @ 0042ecb0 ==== 
 * signature: undefined __cdecl FUN_0042ecb0(int param_1, undefined4 param_2, int param_3)
 * body: 0042ecb0-0042ed48
 */

void __cdecl FUN_0042ecb0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d9044 + iVar1 * 0x14) == 0) {
    FUN_00463cf0((byte *)s__s___d__Timer_not_initted__index_00490cc0);
  }
  if (param_3 < 0) {
    FUN_00463cf0((byte *)s__s___d__Illegal_value_for_timer__00490d08);
  }
  iVar1 = FUN_0042e9d0(param_1);
  *(int *)(&DAT_004d9038 + iVar1 * 0x14) = param_3;
  iVar1 = FUN_0042e9d0(param_1);
  if (*(int *)(&DAT_004d903c + iVar1 * 0x14) != -1) {
    DVar2 = GetTickCount();
    iVar1 = FUN_0042e9d0(param_1);
    *(DWORD *)(&DAT_004d903c + iVar1 * 0x14) = DVar2;
  }
  return;
}


