
/* ==== FUN_0040f0e0 @ 0040f0e0 ==== 
 * signature: undefined __cdecl FUN_0040f0e0(int param_1)
 * body: 0040f0e0-0040f178
 */

void __cdecl FUN_0040f0e0(int param_1)

{
  *(undefined4 *)(&DAT_004a27d8 + param_1 * 0xa8) = 0;
  *(undefined4 *)(&DAT_004a27dc + param_1 * 0xa8) = 0;
  *(undefined4 *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) = 0;
  *(undefined4 *)(DAT_004e40e0 + 0x90 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) = 0;
  *(undefined4 *)(DAT_004e40e0 + 0xa0 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) = 0;
  FUN_00416050((&DAT_004a2760)[param_1 * 0x2a]);
  FUN_00415e00((&DAT_004a2760)[param_1 * 0x2a]);
  FUN_00415cf0((&DAT_004a2760)[param_1 * 0x2a]);
  return;
}


