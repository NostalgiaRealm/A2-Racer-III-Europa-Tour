
/* ==== FUN_00471f41 @ 00471f41 ==== 
 * signature: undefined __stdcall FUN_00471f41(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00471f41-00471fa8
 */

void FUN_00471f41(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00481cf8;
  pcStack_10 = FUN_00475154;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_00471fa9();
  ExceptionList = local_14;
  return;
}


