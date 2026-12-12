
/* ==== FUN_00444a30 @ 00444a30 ==== 
 * signature: undefined __fastcall FUN_00444a30(int * param_1)
 * body: 00444a30-00444a83
 */

void __fastcall FUN_00444a30(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004807c6;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00444b40(param_1);
  local_4 = 0xffffffff;
  FUN_00471f41(param_1 + 2,0x10,0x40,FUN_004446f0);
  ExceptionList = local_c;
  return;
}


