
/* ==== FUN_00459a00 @ 00459a00 ==== 
 * signature: undefined __stdcall FUN_00459a00(void)
 * body: 00459a00-00459ae2
 */

void FUN_00459a00(void)

{
  LPVOID pvVar1;
  
  DAT_0050b1e4 = 0;
  _strncpy(&DAT_0050b1ec,s_c_texture_00499f94,0x19);
  _strncpy(&DAT_0050b205,s__d3d_texture_ptr_00499f80,0x19);
  if (DAT_0050b1e4 != 0) {
    if (DAT_0050b1e4 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      if (DAT_0050b1d8 != 0) {
        pvVar1 = (LPVOID)(DAT_0050b1d8 + -4);
        FUN_00471f41(DAT_0050b1d8,0x48,*(int *)(DAT_0050b1d8 + -4),FUN_0045a990);
        FUN_00471287(pvVar1);
      }
    }
    if (DAT_0050b1e4 != 0) {
      FUN_00471287(DAT_0050b1e8);
      DAT_0050b1e4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050b1d8 = 0;
  DAT_0050b1dc = 0;
  DAT_0050b1e0 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050b1e8 = (LPVOID)0x0;
  DAT_0050b1e4 = 0;
  return;
}


