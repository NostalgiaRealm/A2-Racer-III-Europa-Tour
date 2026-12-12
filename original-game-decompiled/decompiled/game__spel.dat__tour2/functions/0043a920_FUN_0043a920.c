
/* ==== FUN_0043a920 @ 0043a920 ==== 
 * signature: undefined4 __cdecl FUN_0043a920(int param_1)
 * body: 0043a920-0043a987
 */

undefined4 __cdecl FUN_0043a920(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_0046b280((int *)&DAT_004950c0);
  if (iVar1 != 0) {
    FUN_00463cf0((byte *)s_not_enough_memory_for_animations_0049533c);
  }
  pbVar2 = FUN_0046cb90(&DAT_004dbd78,(byte *)s_rc_img_00495360);
  iVar1 = FUN_0046bc90((LPCSTR)pbVar2,param_1);
  if (iVar1 != 0) {
    FUN_00463cf0((byte *)s_not_enough_memory_for_animation_d_00495368);
  }
  FUN_0046f360();
  DAT_004dbe40 = 1;
  return 0;
}


