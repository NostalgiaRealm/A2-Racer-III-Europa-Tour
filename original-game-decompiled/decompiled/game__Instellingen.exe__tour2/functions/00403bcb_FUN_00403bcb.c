
/* ==== FUN_00403bcb @ 00403bcb ==== 
 * signature: byte __cdecl FUN_00403bcb(uint param_1)
 * body: 00403bcb-00403bf0
 */

byte __cdecl FUN_00403bcb(uint param_1)

{
  if (DAT_00418140 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


