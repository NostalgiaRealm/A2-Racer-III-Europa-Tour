
/* ==== FUN_00475282 @ 00475282 ==== 
 * signature: undefined __stdcall FUN_00475282(void)
 * body: 00475282-004752be
 */

void FUN_00475282(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00481dc8;
  pcStack_10 = FUN_00475154;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_0049fec4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_0049fec4)();
  }
  local_8 = 0xffffffff;
  FUN_0047522c();
  return;
}


