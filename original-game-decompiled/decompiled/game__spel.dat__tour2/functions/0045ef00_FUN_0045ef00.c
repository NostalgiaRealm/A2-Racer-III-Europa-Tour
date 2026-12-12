
/* ==== FUN_0045ef00 @ 0045ef00 ==== 
 * signature: undefined __fastcall FUN_0045ef00(int param_1)
 * body: 0045ef00-0045ef48
 */

void __fastcall FUN_0045ef00(int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00480a88;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0045f730(param_1);
  local_4 = 0xffffffff;
  FUN_0046f5f0();
  ExceptionList = local_c;
  return;
}


