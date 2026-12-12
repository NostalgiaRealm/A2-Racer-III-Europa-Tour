
/* ==== FUN_00448d10 @ 00448d10 ==== 
 * signature: uint __cdecl FUN_00448d10(uint param_1)
 * body: 00448d10-00448d2d
 */

uint __cdecl FUN_00448d10(uint param_1)

{
  if (DAT_004e5e44 <= (int)param_1) {
    param_1 = param_1 - DAT_004e5e44;
  }
  if ((int)param_1 < 0) {
    param_1 = DAT_004e5e44 - ((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f));
  }
  return param_1;
}


