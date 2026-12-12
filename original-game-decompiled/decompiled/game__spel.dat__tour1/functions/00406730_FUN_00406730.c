
/* ==== FUN_00406730 @ 00406730 ==== 
 * signature: undefined __stdcall FUN_00406730(void)
 * body: 00406730-004067f7
 */

void FUN_00406730(void)

{
  DAT_004a3b1c = 0;
  _strncpy(&DAT_004a3b24,s_AI_States_00486f64,0x19);
  _strncpy(&DAT_004a3b3d,s_t_ai_state_00486f58,0x19);
  if (DAT_004a3b1c != 0) {
    if (DAT_004a3b1c == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_004a3b10);
    }
    if (DAT_004a3b1c != 0) {
      FUN_00471287(DAT_004a3b20);
      DAT_004a3b1c = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_004a3b10 = (LPVOID)0x0;
  DAT_004a3b14 = 0;
  DAT_004a3b18 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_004a3b20 = (LPVOID)0x0;
  DAT_004a3b1c = 0;
  return;
}


