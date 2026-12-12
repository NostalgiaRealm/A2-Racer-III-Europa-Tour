
/* ==== FUN_00459b00 @ 00459b00 ==== 
 * signature: undefined __stdcall FUN_00459b00(void)
 * body: 00459b00-00459b7b
 */

void FUN_00459b00(void)

{
  LPVOID pvVar1;
  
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
  return;
}


