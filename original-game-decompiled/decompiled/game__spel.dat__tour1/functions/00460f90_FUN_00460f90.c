
/* ==== FUN_00460f90 @ 00460f90 ==== 
 * signature: undefined __stdcall FUN_00460f90(void)
 * body: 00460f90-00461057
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00460f90(void)

{
  DAT_0050b5cc = 0;
  _strncpy(&DAT_0050b5d4,s_draw_order_0049b228,0x19);
  _strncpy(&DAT_0050b5ed,s_draw_info_t_0049b21c,0x19);
  if (DAT_0050b5cc != 0) {
    if (DAT_0050b5cc == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_0050b5c0);
    }
    if (DAT_0050b5cc != 0) {
      FUN_00471287(DAT_0050b5d0);
      DAT_0050b5cc = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050b5c0 = (LPVOID)0x0;
  DAT_0050b5c4 = 0;
  _DAT_0050b5c8 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050b5d0 = (LPVOID)0x0;
  DAT_0050b5cc = 0;
  return;
}


