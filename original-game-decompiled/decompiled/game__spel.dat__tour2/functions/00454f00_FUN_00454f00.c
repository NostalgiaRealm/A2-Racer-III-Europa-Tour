
/* ==== FUN_00454f00 @ 00454f00 ==== 
 * signature: undefined __stdcall FUN_00454f00(void)
 * body: 00454f00-00454f84
 */

void FUN_00454f00(void)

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
  FUN_004611d0();
  return;
}


