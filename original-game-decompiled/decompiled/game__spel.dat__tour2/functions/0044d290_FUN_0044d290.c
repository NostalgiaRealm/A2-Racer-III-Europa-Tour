
/* ==== FUN_0044d290 @ 0044d290 ==== 
 * signature: undefined __fastcall FUN_0044d290(undefined4 * param_1)
 * body: 0044d290-0044d2e2
 */

void __fastcall FUN_0044d290(undefined4 *param_1)

{
  if (param_1[3] == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    FUN_00471287((LPVOID)*param_1);
  }
  if (param_1[3] != 0) {
    FUN_00471287((LPVOID)param_1[4]);
    param_1[3] = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


