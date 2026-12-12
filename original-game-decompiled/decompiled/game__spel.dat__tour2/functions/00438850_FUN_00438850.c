
/* ==== FUN_00438850 @ 00438850 ==== 
 * signature: undefined __cdecl FUN_00438850(int param_1)
 * body: 00438850-0043888e
 */

void __cdecl FUN_00438850(int param_1)

{
  FUN_00463b40((byte *)s_init_ot_start_anim_004941f8);
  FUN_00444ed0(&DAT_004e3b38,param_1);
  *(undefined4 *)(DAT_004e40e0 + 0x48 + param_1 * 0xc4) = 1;
  DAT_00493c50 = 0;
  return;
}


