
/* ==== FUN_00456390 @ 00456390 ==== 
 * signature: undefined __stdcall FUN_00456390(void)
 * body: 00456390-00456457
 */

void FUN_00456390(void)

{
  DAT_0050afa4 = 0;
  _strncpy(&DAT_0050afac,s_anims3d_ptr_00499abc,0x19);
  _strncpy(&DAT_0050afc5,s_anim3d_t_00499ab0,0x19);
  if (DAT_0050afa4 != 0) {
    if (DAT_0050afa4 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_0050af98);
    }
    if (DAT_0050afa4 != 0) {
      FUN_00471287(DAT_0050afa8);
      DAT_0050afa4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050af98 = (LPVOID)0x0;
  DAT_0050af9c = 0;
  DAT_0050afa0 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050afa8 = (LPVOID)0x0;
  DAT_0050afa4 = 0;
  return;
}


