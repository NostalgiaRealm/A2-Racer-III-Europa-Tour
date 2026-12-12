
/* ==== FUN_004453e1 @ 004453e1 ==== 
 * signature: undefined __stdcall FUN_004453e1(void)
 * body: 004453e1-004453ef
 */

void FUN_004453e1(void)

{
  DAT_004e40ec = 0;
  _strncpy(&DAT_004e40f4,s_main_objects_004975c8,0x19);
  _strncpy(&DAT_004e410d,s_c_obj_main_004975bc,0x19);
  if (DAT_004e40ec != 0) {
    if (DAT_004e40ec == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      if (DAT_004e40e0 != 0) {
        FUN_00471287((LPVOID)(DAT_004e40e0 + -4));
      }
    }
    if (DAT_004e40ec != 0) {
      FUN_00471287(DAT_004e40f0);
      DAT_004e40ec = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_004e40e0 = 0;
  DAT_004e40e4 = 0;
  DAT_004e40e8 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_004e40f0 = (LPVOID)0x0;
  DAT_004e40ec = 0;
  FUN_00471dde(0x4454d0);
  return;
}


