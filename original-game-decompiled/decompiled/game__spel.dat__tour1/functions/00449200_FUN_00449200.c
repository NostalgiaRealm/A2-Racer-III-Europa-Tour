
/* ==== FUN_00449200 @ 00449200 ==== 
 * signature: undefined __stdcall FUN_00449200(void)
 * body: 00449200-004492dd
 */

void FUN_00449200(void)

{
  DAT_004e5e04 = 0;
  _strncpy(&DAT_004e5e0c,s_g_driver_map_00497ef0,0x19);
  _strncpy(&DAT_004e5e25,s_c_waypoint_00497ee4,0x19);
  if (DAT_004e5e04 != 0) {
    if (DAT_004e5e04 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      if (DAT_004e5df8 != 0) {
        FUN_00471287((LPVOID)(DAT_004e5df8 + -4));
      }
    }
    if (DAT_004e5e04 != 0) {
      FUN_00471287(DAT_004e5e08);
      DAT_004e5e04 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_004e5df8 = 0;
  DAT_004e5dfc = 0;
  DAT_004e5e00 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_004e5e08 = (LPVOID)0x0;
  DAT_004e5e04 = 0;
  FUN_00471dde(0x4492e0);
  return;
}


