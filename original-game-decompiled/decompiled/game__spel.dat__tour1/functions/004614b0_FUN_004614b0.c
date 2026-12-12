
/* ==== FUN_004614b0 @ 004614b0 ==== 
 * signature: undefined __fastcall FUN_004614b0(int * param_1)
 * body: 004614b0-00461522
 */

void __fastcall FUN_004614b0(int *param_1)

{
  int iVar1;
  
  if (param_1[3] == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_00471f41(iVar1,0xb0,*(int *)(iVar1 + -4),FUN_00401b70);
      FUN_00471287((LPVOID)(iVar1 + -4));
    }
  }
  if (param_1[3] != 0) {
    FUN_00471287((LPVOID)param_1[4]);
    param_1[3] = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


