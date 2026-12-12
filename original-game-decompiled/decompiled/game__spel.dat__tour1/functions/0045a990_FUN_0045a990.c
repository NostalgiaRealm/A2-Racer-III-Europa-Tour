
/* ==== FUN_0045a990 @ 0045a990 ==== 
 * signature: undefined __fastcall FUN_0045a990(int param_1)
 * body: 0045a990-0045a9d9
 */

void __fastcall FUN_0045a990(int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004809bb;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0045b410(param_1);
  local_4 = 0xffffffff;
  FUN_00461390((undefined4 *)(param_1 + 0x14));
  ExceptionList = local_c;
  return;
}


