
/* ==== FUN_0047bb72 @ 0047bb72 ==== 
 * signature: undefined4 __cdecl FUN_0047bb72(uint param_1)
 * body: 0047bb72-0047bbae
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0047bb72(uint param_1)

{
  if ((param_1 < DAT_0051c1a0) &&
     ((*(byte *)((&DAT_0051c0a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0051c0a0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0051bb38 = 0;
  _DAT_0051bb34 = 9;
  return 0xffffffff;
}


