
/* ==== FUN_004492e0 @ 004492e0 ==== 
 * signature: undefined __stdcall FUN_004492e0(void)
 * body: 004492e0-0044934c
 */

void FUN_004492e0(void)

{
  if (DAT_004e5e04 == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    if (DAT_004e5df8 != 0) {
      FUN_00471287((LPVOID)(DAT_004e5df8 + -4));
    }
  }
  if (DAT_004e5e04 != 0) {
    FUN_00471287(DAT_004e5e08);
    DAT_004e5e04 = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


