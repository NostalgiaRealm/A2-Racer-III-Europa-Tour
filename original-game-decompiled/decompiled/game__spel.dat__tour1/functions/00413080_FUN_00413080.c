
/* ==== FUN_00413080 @ 00413080 ==== 
 * signature: undefined4 __cdecl FUN_00413080(int param_1)
 * body: 00413080-004130c4
 */

undefined4 __cdecl FUN_00413080(int param_1)

{
  if ((param_1 < 8) && (-1 < param_1)) {
    (&DAT_004a4dc0)[param_1 * 6] = 0xffffffff;
    (&DAT_004a4dc8)[param_1 * 6] = 0xffffffff;
    (&DAT_004a4dd0)[param_1 * 6] = 0;
    (&DAT_004a4dc4)[param_1 * 6] = 0xffffffff;
    *(undefined4 *)(&DAT_004a4dcc + param_1 * 0x18) = 0xffffffff;
    (&DAT_004a4dd4)[param_1 * 6] = 0;
    return 1;
  }
  return 0;
}


