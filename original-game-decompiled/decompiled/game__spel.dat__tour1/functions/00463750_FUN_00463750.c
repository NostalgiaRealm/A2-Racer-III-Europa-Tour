
/* ==== FUN_00463750 @ 00463750 ==== 
 * signature: undefined __stdcall FUN_00463750(void)
 * body: 00463750-00463817
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00463750(void)

{
  DAT_0050b6c4 = 0;
  _strncpy(&DAT_0050b6cc,s_light_ptr_0049b9e0,0x19);
  _strncpy(&DAT_0050b6e5,s_light_t_0049b9d8,0x19);
  if (DAT_0050b6c4 != 0) {
    if (DAT_0050b6c4 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_0050b6b8);
    }
    if (DAT_0050b6c4 != 0) {
      FUN_00471287(DAT_0050b6c8);
      DAT_0050b6c4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050b6b8 = (LPVOID)0x0;
  DAT_0050b6bc = 0;
  _DAT_0050b6c0 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050b6c8 = (LPVOID)0x0;
  DAT_0050b6c4 = 0;
  return;
}


