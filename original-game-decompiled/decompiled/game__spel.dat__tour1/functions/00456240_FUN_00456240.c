
/* ==== FUN_00456240 @ 00456240 ==== 
 * signature: undefined __stdcall FUN_00456240(void)
 * body: 00456240-00456307
 */

void FUN_00456240(void)

{
  DAT_0050af5c = 0;
  _strncpy(&DAT_0050af64,s_frame3d_ptr_00499aa4,0x19);
  _strncpy(&DAT_0050af7d,s_frame3d_t_00499a98,0x19);
  if (DAT_0050af5c != 0) {
    if (DAT_0050af5c == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_0050af50);
    }
    if (DAT_0050af5c != 0) {
      FUN_00471287(DAT_0050af60);
      DAT_0050af5c = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050af50 = (LPVOID)0x0;
  DAT_0050af54 = 0;
  DAT_0050af58 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050af60 = (LPVOID)0x0;
  DAT_0050af5c = 0;
  return;
}


