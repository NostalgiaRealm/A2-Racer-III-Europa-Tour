
/* ==== FUN_0046ca20 @ 0046ca20 ==== 
 * signature: undefined4 __cdecl FUN_0046ca20(int param_1)
 * body: 0046ca20-0046ca50
 */

undefined4 __cdecl FUN_0046ca20(int param_1)

{
  if ((param_1 < 0) || (0x11 < param_1)) {
    FUN_00463cf0((byte *)s__s__d____illegal_mode_index__und_0049e768);
  }
  return *(undefined4 *)(&DAT_0049bac8 + param_1 * 0x14);
}


