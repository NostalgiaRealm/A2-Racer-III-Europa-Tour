
/* ==== FUN_00449ce0 @ 00449ce0 ==== 
 * signature: undefined __stdcall FUN_00449ce0(void)
 * body: 00449ce0-00449dbd
 */

void FUN_00449ce0(void)

{
  DAT_004e5e4c = 0;
  _strncpy(&DAT_004e5e54,s_g_chunks_004981b0,0x19);
  _strncpy(&DAT_004e5e6d,s_c_chunk_004981a8,0x19);
  if (DAT_004e5e4c != 0) {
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
  }
  DAT_004e5e40 = 0;
  DAT_004e5e44 = 0;
  DAT_004e5e48 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_004e5e50 = (LPVOID)0x0;
  DAT_004e5e4c = 0;
  FUN_00471dde(0x449dc0);
  return;
}


