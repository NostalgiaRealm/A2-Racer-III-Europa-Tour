
/* ==== FUN_00406810 @ 00406810 ==== 
 * signature: undefined __stdcall FUN_00406810(void)
 * body: 00406810-0040686f
 */

void FUN_00406810(void)

{
  if (DAT_004a3b1c == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    FUN_00471287(DAT_004a3b10);
  }
  if (DAT_004a3b1c != 0) {
    FUN_00471287(DAT_004a3b20);
    DAT_004a3b1c = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


