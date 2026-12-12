
/* ==== FUN_0045c5b0 @ 0045c5b0 ==== 
 * signature: undefined __fastcall FUN_0045c5b0(int param_1)
 * body: 0045c5b0-0045c610
 */

void __fastcall FUN_0045c5b0(int param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_00480a29;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0045c7a0(param_1);
  FUN_0045c820(param_1);
  local_4 = local_4 & 0xffffff00;
  FUN_00461390((undefined4 *)(param_1 + 0xa8));
  local_4 = 0xffffffff;
  FUN_0046f5f0();
  ExceptionList = local_c;
  return;
}


