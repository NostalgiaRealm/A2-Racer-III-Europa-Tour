
/* ==== FUN_0045c510 @ 0045c510 ==== 
 * signature: undefined4 * __fastcall FUN_0045c510(undefined4 * param_1)
 * body: 0045c510-0045c5a1
 */

undefined4 * __fastcall FUN_0045c510(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004809fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045e3b0(param_1 + 3);
  local_4 = 0;
  FUN_00461380(param_1 + 0x2a);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2e] = 0xffffffff;
  ExceptionList = local_c;
  return param_1;
}


