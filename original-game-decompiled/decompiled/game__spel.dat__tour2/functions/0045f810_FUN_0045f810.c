
/* ==== FUN_0045f810 @ 0045f810 ==== 
 * signature: undefined __stdcall FUN_0045f810(void)
 * body: 0045f810-0045f8d7
 */

void FUN_0045f810(void)

{
  DAT_0050b564 = 0;
  _strncpy(&DAT_0050b56c,s_material_ptr_0049abf4,0x19);
  _strncpy(&DAT_0050b585,s_material_t_0049abe8,0x19);
  if (DAT_0050b564 != 0) {
    if (DAT_0050b564 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_0050b558);
    }
    if (DAT_0050b564 != 0) {
      FUN_00471287(DAT_0050b568);
      DAT_0050b564 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050b558 = (LPVOID)0x0;
  DAT_0050b55c = 0;
  DAT_0050b560 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050b568 = (LPVOID)0x0;
  DAT_0050b564 = 0;
  return;
}


