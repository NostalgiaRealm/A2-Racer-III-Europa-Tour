
/* ==== FUN_0043d2a0 @ 0043d2a0 ==== 
 * signature: undefined __cdecl FUN_0043d2a0(undefined4 param_1)
 * body: 0043d2a0-0043d30b;0043d36e-0043d37e
 */

void __cdecl FUN_0043d2a0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *this;
  undefined4 in_stack_0000003c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_004805f5;
  local_10 = ExceptionList;
  local_8 = 0;
  this = DAT_004df654;
  ExceptionList = &local_10;
  while (this != (undefined4 *)0x0) {
    cVar1 = FUN_0043e340(this,param_1,in_stack_0000003c);
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_0043e000((int)this);
      DAT_004df654 = FUN_0043dec0(this);
      this = puVar2;
    }
    else {
      this = (undefined4 *)FUN_0043e000((int)this);
    }
  }
  ExceptionList = local_10;
  return;
}


