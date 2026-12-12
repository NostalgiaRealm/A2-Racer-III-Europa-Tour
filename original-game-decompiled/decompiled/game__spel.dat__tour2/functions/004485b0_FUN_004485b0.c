
/* ==== FUN_004485b0 @ 004485b0 ==== 
 * signature: undefined __cdecl FUN_004485b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004485b0-004485e6
 */

void __cdecl FUN_004485b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00463cf0((byte *)s_trying_to_set_an_illegal_static_h_00497b44);
  }
  (&DAT_004e5580)[param_1 * 2] = param_3;
  (&DAT_004e5584)[param_1 * 2] = param_4;
  return;
}


