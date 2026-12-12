
/* ==== FUN_00462460 @ 00462460 ==== 
 * signature: undefined __cdecl FUN_00462460(undefined4 param_1)
 * body: 00462460-004624e0
 */

void __cdecl FUN_00462460(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    DAT_0050b6a6 = DAT_0050b696;
    FUN_00463b40((byte *)s_TXF_4BPP_RAMP_selected____d_0049b5e8);
    return;
  case 2:
    DAT_0050b6a6 = DAT_0050b69a;
    FUN_00463b40((byte *)s_TXF_8BPP_RAMP_selected____d_0049b5c8);
    return;
  case 3:
    DAT_0050b6a6 = DAT_0050b6a2;
    FUN_00463b40((byte *)s_TXF_16BPP_RGB_selected____d_0049b5a8);
    return;
  case 4:
    DAT_0050b6a6 = DAT_0050b69e;
    FUN_00463b40((byte *)s_TXF_16BPP_ALPHA_selected____d_0049b588);
    return;
  default:
    FUN_00463cf0((byte *)s__s__d____Illegal_texture_format_t_0049b560);
    return;
  }
}


