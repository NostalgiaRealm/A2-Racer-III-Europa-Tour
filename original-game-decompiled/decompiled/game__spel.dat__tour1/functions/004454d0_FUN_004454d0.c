
/* ==== FUN_004454d0 @ 004454d0 ==== 
 * signature: undefined __stdcall FUN_004454d0(void)
 * body: 004454d0-0044553c
 */

void FUN_004454d0(void)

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


