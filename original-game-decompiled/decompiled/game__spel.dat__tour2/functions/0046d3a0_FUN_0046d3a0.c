
/* ==== FUN_0046d3a0 @ 0046d3a0 ==== 
 * signature: undefined __cdecl FUN_0046d3a0(int param_1)
 * body: 0046d3a0-0046d3e5
 */

void __cdecl FUN_0046d3a0(int param_1)

{
  if (DAT_00510c24 != 0) {
    FUN_00463cf0((byte *)s__s__d_____set_mouse_type__Can_t_c_0049ecd4);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    DAT_0049ec48 = param_1;
    return;
  }
  FUN_00463cf0((byte *)s__s__d_____set_mouse_type__Unknow_0049eca0);
  return;
}


