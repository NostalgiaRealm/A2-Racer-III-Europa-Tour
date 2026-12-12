
/* ==== FUN_0047b7c2 @ 0047b7c2 ==== 
 * signature: byte __cdecl FUN_0047b7c2(uint param_1)
 * body: 0047b7c2-0047b7e7
 */

byte __cdecl FUN_0047b7c2(uint param_1)

{
  if (DAT_0051c1a0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0051c0a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


