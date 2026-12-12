
/* ==== FUN_004502d0 @ 004502d0 ==== 
 * signature: undefined __stdcall FUN_004502d0(void)
 * body: 004502d0-004503a1
 */

void FUN_004502d0(void)

{
  DAT_004e9aa4 = 0;
  _strncpy(&DAT_004e9aac,s_c_damage__00498af0,0x19);
  _strncpy(&DAT_004e9ac5,s_g_damages_00498ae4,0x19);
  if (DAT_004e9aa4 != 0) {
    if (DAT_004e9aa4 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_004e9a98);
    }
    if (DAT_004e9aa4 != 0) {
      FUN_00471287(DAT_004e9aa8);
      DAT_004e9aa4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_004e9a98 = (LPVOID)0x0;
  DAT_004e9a9c = 0;
  DAT_004e9aa0 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_004e9aa8 = (LPVOID)0x0;
  DAT_004e9aa4 = 0;
  FUN_00471dde(0x4503b0);
  return;
}


