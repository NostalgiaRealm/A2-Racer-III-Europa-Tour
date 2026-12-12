
/* ==== FUN_00451e50 @ 00451e50 ==== 
 * signature: undefined __stdcall FUN_00451e50(void)
 * body: 00451e50-00451f2d
 */

void FUN_00451e50(void)

{
  DAT_0050ae74 = 0;
  _strncpy(&DAT_0050ae7c,s_g_planes_00498e40,0x19);
  _strncpy(&DAT_0050ae95,s_c_plane_00498e38,0x19);
  if (DAT_0050ae74 != 0) {
    if (DAT_0050ae74 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      if (DAT_0050ae68 != 0) {
        FUN_00471287((LPVOID)(DAT_0050ae68 + -4));
      }
    }
    if (DAT_0050ae74 != 0) {
      FUN_00471287(DAT_0050ae78);
      DAT_0050ae74 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050ae68 = 0;
  DAT_0050ae6c = 0;
  DAT_0050ae70 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050ae78 = (LPVOID)0x0;
  DAT_0050ae74 = 0;
  FUN_00471dde(0x451f30);
  return;
}


