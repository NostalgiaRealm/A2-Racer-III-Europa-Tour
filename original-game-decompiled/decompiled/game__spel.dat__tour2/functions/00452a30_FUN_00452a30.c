
/* ==== FUN_00452a30 @ 00452a30 ==== 
 * signature: undefined __fastcall FUN_00452a30(undefined4 * param_1)
 * body: 00452a30-00452a88
 */

void __fastcall FUN_00452a30(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00480818;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar1 = FUN_00452e60((int)param_1);
  if (uVar1 != 0) {
    FUN_00467ac0(param_1[0xe]);
  }
  local_4 = 0xffffffff;
  FUN_00453c90(param_1);
  ExceptionList = local_c;
  return;
}


