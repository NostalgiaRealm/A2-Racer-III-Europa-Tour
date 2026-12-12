
/* ==== FUN_0045c509 @ 0045c509 ==== 
 * signature: undefined4 * __fastcall FUN_0045c509(undefined4 * param_1)
 * body: 0045c509-0045c50f
 */

undefined4 * __fastcall FUN_0045c509(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004809fb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0045e3b0(param_1 + 3);
  uStack_4 = 0;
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
  ExceptionList = pvStack_c;
  return param_1;
}


