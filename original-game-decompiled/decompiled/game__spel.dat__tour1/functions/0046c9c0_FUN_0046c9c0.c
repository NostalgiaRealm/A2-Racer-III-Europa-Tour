
/* ==== FUN_0046c9c0 @ 0046c9c0 ==== 
 * signature: undefined4 __stdcall FUN_0046c9c0(void)
 * body: 0046c9c0-0046ca14
 */

undefined4 FUN_0046c9c0(void)

{
  int iVar1;
  
  FUN_00463b40((byte *)s_getting_screen_mode_info_0049e74c);
  iVar1 = (**(code **)(*DAT_0050b764 + 0x20))(DAT_0050b764,0,0,0,FUN_0046c970);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s__s__d____could_not_get_mode_info_0049e71c);
  }
  FUN_00463b40((byte *)s_done_getting_screen_mode_info_0049e6fc);
  return 0;
}


