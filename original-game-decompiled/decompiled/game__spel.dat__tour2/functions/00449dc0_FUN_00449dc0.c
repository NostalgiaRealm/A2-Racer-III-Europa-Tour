
/* ==== FUN_00449dc0 @ 00449dc0 ==== 
 * signature: undefined __stdcall FUN_00449dc0(void)
 * body: 00449dc0-00449e2c
 */

void FUN_00449dc0(void)

{
  if (DAT_004e5e4c == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    if (DAT_004e5e40 != 0) {
      FUN_00471287((LPVOID)(DAT_004e5e40 + -4));
    }
  }
  if (DAT_004e5e4c != 0) {
    FUN_00471287(DAT_004e5e50);
    DAT_004e5e4c = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


