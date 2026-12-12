
/* ==== FUN_00454a80 @ 00454a80 ==== 
 * signature: undefined __stdcall FUN_00454a80(void)
 * body: 00454a80-00454b65
 */

void FUN_00454a80(void)

{
  LPVOID pvVar1;
  
  DAT_0050af0c = 0;
  _strncpy(&DAT_0050af14,s__d3d_objects_004998a0,0x19);
  _strncpy(&DAT_0050af2d,s_c_3dobject_00499894,0x19);
  if (DAT_0050af0c != 0) {
    if (DAT_0050af0c == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      if (DAT_0050af00 != 0) {
        pvVar1 = (LPVOID)(DAT_0050af00 + -4);
        FUN_00471f41(DAT_0050af00,0xa9,*(int *)(DAT_0050af00 + -4),FUN_0046f5f0);
        FUN_00471287(pvVar1);
      }
    }
    if (DAT_0050af0c != 0) {
      FUN_00471287(DAT_0050af10);
      DAT_0050af0c = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_0050af00 = 0;
  DAT_0050af04 = 0;
  DAT_0050af08 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_0050af10 = (LPVOID)0x0;
  DAT_0050af0c = 0;
  return;
}


