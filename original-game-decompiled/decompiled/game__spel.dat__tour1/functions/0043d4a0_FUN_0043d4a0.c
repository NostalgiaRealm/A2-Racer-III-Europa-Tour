
/* ==== FUN_0043d4a0 @ 0043d4a0 ==== 
 * signature: undefined __stdcall FUN_0043d4a0(void)
 * body: 0043d4a0-0043d4e0;0043d543-0043d553
 */

void FUN_0043d4a0(void)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00480609;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; DAT_004df654 != (undefined4 *)0x0; DAT_004df654 = FUN_0043dec0(DAT_004df654)) {
  }
  ExceptionList = local_10;
  return;
}


