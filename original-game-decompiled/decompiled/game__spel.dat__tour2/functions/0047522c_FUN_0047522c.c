
/* ==== FUN_0047522c @ 0047522c ==== 
 * signature: undefined __stdcall FUN_0047522c(void)
 * body: 0047522c-00475268
 */

void FUN_0047522c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00481db0;
  pcStack_10 = FUN_00475154;
  pvStack_14 = ExceptionList;
  if (DAT_0051bbb8 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0051bbb8)();
    FUN_00475270();
    return;
  }
  local_8 = 0xffffffff;
  ExceptionList = &pvStack_14;
  FUN_0047b7ab();
  return;
}


