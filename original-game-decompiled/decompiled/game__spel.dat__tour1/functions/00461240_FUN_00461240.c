
/* ==== FUN_00461240 @ 00461240 ==== 
 * signature: undefined __stdcall FUN_00461240(void)
 * body: 00461240-00461307
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00461240(void)

{
  DAT_0050b614 = 0;
  _strncpy(&DAT_0050b61c,s_vertex_ptr_0049b240,0x19);
  _strncpy(&DAT_0050b635,s_vertex_t_0049b234,0x19);
  if (DAT_0050b614 != 0) {
    if (DAT_0050b614 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_0050b608);
    }
    if (DAT_0050b614 != 0) {
      FUN_00471287(DAT_0050b618);
      DAT_0050b614 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050b608 = (LPVOID)0x0;
  DAT_0050b60c = 0;
  _DAT_0050b610 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050b618 = (LPVOID)0x0;
  DAT_0050b614 = 0;
  return;
}


