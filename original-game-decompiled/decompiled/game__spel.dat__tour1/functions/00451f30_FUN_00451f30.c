
/* ==== FUN_00451f30 @ 00451f30 ==== 
 * signature: undefined __stdcall FUN_00451f30(void)
 * body: 00451f30-00451f9c
 */

void FUN_00451f30(void)

{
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
  return;
}


