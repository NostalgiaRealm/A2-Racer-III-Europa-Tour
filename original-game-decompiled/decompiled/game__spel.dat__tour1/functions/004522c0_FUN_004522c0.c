
/* ==== FUN_004522c0 @ 004522c0 ==== 
 * signature: undefined __stdcall FUN_004522c0(void)
 * body: 004522c0-0045239d
 */

void FUN_004522c0(void)

{
  DAT_0050aebc = 0;
  _strncpy(&DAT_0050aec4,s_g_rails_00498e54,0x19);
  _strncpy(&DAT_0050aedd,s_c_rail_00498e4c,0x19);
  if (DAT_0050aebc != 0) {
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
  }
  DAT_0050aeb0 = 0;
  DAT_0050aeb4 = 0;
  DAT_0050aeb8 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050aec0 = (LPVOID)0x0;
  DAT_0050aebc = 0;
  FUN_00471dde(0x4523a0);
  return;
}


