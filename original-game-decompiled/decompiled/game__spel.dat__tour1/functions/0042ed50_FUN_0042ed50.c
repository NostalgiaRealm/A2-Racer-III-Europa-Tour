
/* ==== FUN_0042ed50 @ 0042ed50 ==== 
 * signature: undefined __cdecl FUN_0042ed50(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 0042ed50-0042eddb
 */

void __cdecl FUN_0042ed50(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0) {
    FUN_00463cf0((byte *)s__s___d__Illegal_value_for_timer__00490d58);
  }
  iVar1 = FUN_0042e9d0(param_2);
  *(int *)(&DAT_004d9038 + iVar1 * 0x14) = param_2;
  iVar1 = FUN_0042e9d0(param_2);
  *(undefined4 *)(&DAT_004d9040 + iVar1 * 0x14) = param_4;
  iVar1 = FUN_0042e9d0(param_2);
  *(undefined4 *)(&DAT_004d903c + iVar1 * 0x14) = 0xffffffff;
  iVar1 = FUN_0042e9d0(param_2);
  *(undefined4 *)(&DAT_004d9048 + iVar1 * 0x14) = 0;
  iVar1 = FUN_0042e9d0(param_2);
  *(undefined4 *)(&DAT_004d9044 + iVar1 * 0x14) = 1;
  return;
}


