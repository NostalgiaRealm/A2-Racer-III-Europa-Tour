
/* ==== FUN_004026dd @ 004026dd ==== 
 * signature: undefined4 __cdecl FUN_004026dd(int param_1)
 * body: 004026dd-0040276b
 */

undefined4 __cdecl FUN_004026dd(int param_1)

{
  if (*(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) <= 5.0) {
    *(undefined4 *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) = 0;
    *(undefined4 *)(DAT_004e40e0 + 0x90 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) = 0;
    *(undefined4 *)(DAT_004e40e0 + 0xa0 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) = 0;
    return 1;
  }
  return 0;
}


