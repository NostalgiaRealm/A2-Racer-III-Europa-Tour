
/* ==== thunk_FUN_00445740 @ 00448570 ==== 
 * signature: undefined __stdcall thunk_FUN_00445740(void)
 * body: 00448570-00448574
 * thunk to: FUN_00445740
 */

void thunk_FUN_00445740(void)

{
  if (DAT_004e40ec == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    if (DAT_004e40e0 != 0) {
      FUN_00471287((LPVOID)(DAT_004e40e0 + -4));
    }
  }
  if (DAT_004e40ec != 0) {
    FUN_00471287(DAT_004e40f0);
    DAT_004e40ec = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


