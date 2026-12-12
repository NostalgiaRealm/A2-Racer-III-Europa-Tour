
/* ==== FUN_00444b40 @ 00444b40 ==== 
 * signature: undefined __fastcall FUN_00444b40(int * param_1)
 * body: 00444b40-00444b79
 */

void __fastcall FUN_00444b40(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_00471f41(iVar1,0x10,*(int *)(iVar1 + -4),FUN_00444710);
    FUN_00471287((LPVOID)(iVar1 + -4));
    param_1[1] = 0;
    return;
  }
  param_1[1] = 0;
  return;
}


