
/* ==== FUN_004066c0 @ 004066c0 ==== 
 * signature: undefined __stdcall FUN_004066c0(void)
 * body: 004066c0-0040671f
 */

void FUN_004066c0(void)

{
  if (DAT_004a3b64 == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    FUN_00471287(DAT_004a3b58);
  }
  if (DAT_004a3b64 != 0) {
    FUN_00471287(DAT_004a3b68);
    DAT_004a3b64 = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


