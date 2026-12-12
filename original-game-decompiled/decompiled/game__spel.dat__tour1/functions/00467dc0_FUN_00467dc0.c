
/* ==== FUN_00467dc0 @ 00467dc0 ==== 
 * signature: undefined4 __cdecl FUN_00467dc0(int param_1)
 * body: 00467dc0-00467e18
 */

undefined4 __cdecl FUN_00467dc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xd;
  while( true ) {
    iVar1 = FUN_00467e20(param_1,iVar2);
    if (iVar1 == 0x2af9) {
      return 0;
    }
    if (iVar1 != 0x2afa) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      return 0;
    }
  }
  FUN_00463b40((byte *)s_Sound_mode_used___d___freq__d__b_0049d5e0);
  return 1;
}


