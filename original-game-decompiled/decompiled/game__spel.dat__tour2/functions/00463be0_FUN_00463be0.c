
/* ==== FUN_00463be0 @ 00463be0 ==== 
 * signature: undefined __stdcall FUN_00463be0(void)
 * body: 00463be0-00463ce4
 */

void FUN_00463be0(void)

{
  int iVar1;
  
  FUN_0046f5d0();
  FUN_0046bc60();
  if (DAT_0050b7a4 != 0) {
    FUN_0046f550();
    if (DAT_0050b7a8 != 0) {
      FUN_00463b40((byte *)s_Releasing_screen_0049bc88);
      (**(code **)(*DAT_0050b784 + 8))(DAT_0050b784);
      DAT_0050b784 = (int *)0x0;
      DAT_0050b7a8 = 0;
    }
    if ((DAT_0050b7ac != 0) && (DAT_0049bab0 == 0)) {
      FUN_00463b40((byte *)s_Releasing_buffer_screen_0049bc6c);
      (**(code **)(*DAT_0050b788 + 8))(DAT_0050b788);
      DAT_0050b788 = (int *)0x0;
      DAT_0050b7ac = 0;
    }
    if (DAT_0050b7b0 != 0) {
      FUN_00463b40((byte *)s_Releasing_buffer_screen_0049bc6c);
      (**(code **)(*DAT_0050b768 + 8))(DAT_0050b768);
      DAT_0050b768 = (int *)0x0;
      DAT_0050b7b0 = 0;
    }
    FUN_00463b40((byte *)s_Releasing_dd_object_0049bc54);
    (**(code **)(*DAT_0050b764 + 8))(DAT_0050b764);
    DAT_0050b764 = (int *)0x0;
    DAT_0050b7a4 = 0;
  }
  FUN_0046f490();
  FUN_00463b40((byte *)s_post_quit_0049bc48);
  PostMessageA(DAT_0050b77c,0x10,0,0);
  iVar1 = FUN_0046e6f0();
  while (iVar1 != 0) {
    iVar1 = FUN_0046e6f0();
  }
  return;
}


