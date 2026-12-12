
/* ==== FUN_00453fb0 @ 00453fb0 ==== 
 * signature: undefined __fastcall FUN_00453fb0(undefined4 * param_1)
 * body: 00453fb0-0045404c
 */

void __fastcall FUN_00453fb0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004808fc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004816b8;
  local_4 = 2;
  FUN_00463b40((byte *)s_____Exitting_CSndEngine______00499650);
  FUN_004540d0((int)param_1);
  DAT_0050aefc = DAT_0050aefc + -1;
  FUN_00463b40((byte *)s_____CSndEngine_Exit_done_____00499630);
  local_4._0_1_ = 1;
  FUN_00471f41(param_1 + 8,0x10,0x20,FUN_004056d0);
  local_4 = (uint)local_4._1_3_ << 8;
  thunk_FUN_004536d0(param_1 + 5);
  local_4 = 0xffffffff;
  thunk_FUN_00453310(param_1 + 1);
  ExceptionList = local_c;
  return;
}


