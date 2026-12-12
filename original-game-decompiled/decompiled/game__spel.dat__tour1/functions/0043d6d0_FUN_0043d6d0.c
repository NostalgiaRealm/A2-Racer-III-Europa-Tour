
/* ==== FUN_0043d6d0 @ 0043d6d0 ==== 
 * signature: undefined4 * __fastcall FUN_0043d6d0(undefined4 * param_1)
 * body: 0043d6d0-0043d754
 */

undefined4 * __fastcall FUN_0043d6d0(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  pcStack_c = FUN_00480613;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1[0x1b] == 0) {
    puVar3 = (undefined4 *)param_1[0x1a];
    ExceptionList = &local_10;
  }
  else {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1[0x1b] + 0x68) = param_1[0x1a];
    puVar2 = param_1;
    do {
      puVar3 = puVar2;
      puVar2 = (undefined4 *)puVar3[0x1b];
    } while ((undefined4 *)puVar3[0x1b] != (undefined4 *)0x0);
  }
  if (param_1[0x1a] != 0) {
    *(undefined4 *)(param_1[0x1a] + 0x6c) = param_1[0x1b];
  }
  if (param_1 == (undefined4 *)0x0) {
    ExceptionList = pvVar1;
    return puVar3;
  }
  FUN_0043d5f0(param_1);
  FUN_00471287(param_1);
  ExceptionList = local_10;
  return puVar3;
}


