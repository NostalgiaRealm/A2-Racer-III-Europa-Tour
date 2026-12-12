
/* ==== FUN_00448620 @ 00448620 ==== 
 * signature: undefined4 __cdecl FUN_00448620(int param_1)
 * body: 00448620-00448647
 */

undefined4 __cdecl FUN_00448620(int param_1)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00463cf0((byte *)s_trying_to_get_an_illegal_static_c_00497ba8);
  }
  return (&DAT_004e5584)[param_1 * 2];
}


