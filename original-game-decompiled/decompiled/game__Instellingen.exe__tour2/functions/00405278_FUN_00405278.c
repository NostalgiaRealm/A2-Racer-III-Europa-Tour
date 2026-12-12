
/* ==== FUN_00405278 @ 00405278 ==== 
 * signature: undefined4 __cdecl FUN_00405278(uint param_1)
 * body: 00405278-004052b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405278(uint param_1)

{
  if ((param_1 < DAT_00418140) &&
     ((*(byte *)((&DAT_00418040)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00418040)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00416c20 = 0;
  _DAT_00416c1c = 9;
  return 0xffffffff;
}


