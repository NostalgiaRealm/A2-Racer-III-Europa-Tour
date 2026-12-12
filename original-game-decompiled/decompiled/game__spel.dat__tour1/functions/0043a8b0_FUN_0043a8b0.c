
/* ==== FUN_0043a8b0 @ 0043a8b0 ==== 
 * signature: undefined4 __stdcall FUN_0043a8b0(void)
 * body: 0043a8b0-0043a913
 */

undefined4 FUN_0043a8b0(void)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_0046b280((int *)&DAT_004950c0);
  if (iVar1 != 0) {
    FUN_00463cf0((byte *)s_not_enough_memory_for_animations_004952e8);
  }
  iVar1 = 4;
  pbVar2 = FUN_0046cb90(&DAT_004dbd78,(byte *)s_rc_img_0049530c);
  iVar1 = FUN_0046bc90((LPCSTR)pbVar2,iVar1);
  if (iVar1 != 0) {
    FUN_00463cf0((byte *)s_not_enough_memory_for_animation_d_00495314);
  }
  FUN_0046f360();
  DAT_004dbe40 = 1;
  return 0;
}


