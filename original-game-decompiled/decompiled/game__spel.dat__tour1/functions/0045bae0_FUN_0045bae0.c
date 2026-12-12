
/* ==== FUN_0045bae0 @ 0045bae0 ==== 
 * signature: undefined __stdcall FUN_0045bae0(void)
 * body: 0045bae0-0045bb5e
 */

void FUN_0045bae0(void)

{
  LPVOID pvVar1;
  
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
  return;
}


