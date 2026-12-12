
/* ==== FUN_004485f0 @ 004485f0 ==== 
 * signature: undefined4 __cdecl FUN_004485f0(int param_1)
 * body: 004485f0-00448617
 */

undefined4 __cdecl FUN_004485f0(int param_1)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00463cf0((byte *)s_trying_to_get_an_illegal_static_o_00497b74);
  }
  return (&DAT_004e5580)[param_1 * 2];
}


