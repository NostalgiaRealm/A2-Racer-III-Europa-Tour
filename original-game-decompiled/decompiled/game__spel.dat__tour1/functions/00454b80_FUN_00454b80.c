
/* ==== FUN_00454b80 @ 00454b80 ==== 
 * signature: undefined __stdcall FUN_00454b80(void)
 * body: 00454b80-00454bfe
 */

void FUN_00454b80(void)

{
  LPVOID pvVar1;
  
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
  return;
}


