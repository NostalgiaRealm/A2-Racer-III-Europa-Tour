
/* ==== FUN_0045b9e0 @ 0045b9e0 ==== 
 * signature: undefined __stdcall FUN_0045b9e0(void)
 * body: 0045b9e0-0045bac5
 */

void FUN_0045b9e0(void)

{
  LPVOID pvVar1;
  
  DAT_0050b244 = 0;
  _strncpy(&DAT_0050b24c,s_c_mesh_0049a304,0x19);
  _strncpy(&DAT_0050b265,s__d3d_mesh_ptr_0049a2f4,0x19);
  if (DAT_0050b244 != 0) {
    if (DAT_0050b244 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      if (DAT_0050b238 != 0) {
        pvVar1 = (LPVOID)(DAT_0050b238 + -4);
        FUN_00471f41(DAT_0050b238,0xbc,*(int *)(DAT_0050b238 + -4),FUN_0045c5b0);
        FUN_00471287(pvVar1);
      }
    }
    if (DAT_0050b244 != 0) {
      FUN_00471287(DAT_0050b248);
      DAT_0050b244 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050b238 = 0;
  DAT_0050b23c = 0;
  DAT_0050b240 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050b248 = (LPVOID)0x0;
  DAT_0050b244 = 0;
  return;
}


