
/* ==== FUN_00453eb0 @ 00453eb0 ==== 
 * signature: undefined4 * __fastcall FUN_00453eb0(undefined4 * param_1)
 * body: 00453eb0-00453f8b
 */

undefined4 * __fastcall FUN_00453eb0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004808bc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00453290(param_1 + 1);
  local_4 = 0;
  FUN_00453590(param_1 + 5);
  local_4._0_1_ = 1;
  FUN_00471ebf(param_1 + 8,0x10,0x20,FUN_004056b0);
  *param_1 = &PTR_FUN_004816b8;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_004548d0((uint)(DAT_0050aefc == 0),(byte *)s__s___d__Can_t_create_multiple_in_004995d0);
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x99] = 0;
  param_1[0x9c] = 100;
  param_1[0x9a] = 0;
  param_1[0x88] = 0;
  param_1[0x9b] = 0;
  DAT_0050aefc = DAT_0050aefc + 1;
  ExceptionList = local_c;
  return param_1;
}


