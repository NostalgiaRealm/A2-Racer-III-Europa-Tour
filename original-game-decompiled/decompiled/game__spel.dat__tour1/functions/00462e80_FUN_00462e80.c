
/* ==== FUN_00462e80 @ 00462e80 ==== 
 * signature: undefined4 * __fastcall FUN_00462e80(undefined4 * param_1)
 * body: 00462e80-00462ee8
 */

undefined4 * __fastcall FUN_00462e80(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480b56;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00462640(param_1);
  local_4 = 0;
  FUN_00461380(param_1 + 0x6b);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00461380(param_1 + 0x6f);
  param_1[0x74] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  ExceptionList = local_c;
  return param_1;
}


