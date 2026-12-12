
/* ==== FUN_004523a0 @ 004523a0 ==== 
 * signature: undefined __stdcall FUN_004523a0(void)
 * body: 004523a0-0045240c
 */

void FUN_004523a0(void)

{
  if (DAT_0050aebc == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    if (DAT_0050aeb0 != 0) {
      FUN_00471287((LPVOID)(DAT_0050aeb0 + -4));
    }
  }
  if (DAT_0050aebc != 0) {
    FUN_00471287(DAT_0050aec0);
    DAT_0050aebc = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


