
/* ==== FUN_00434840 @ 00434840 ==== 
 * signature: undefined __cdecl FUN_00434840(undefined4 param_1)
 * body: 00434840-004349cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00434840(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  uint *in_stack_fffffff4;
  int local_8;
  int local_4;
  
  if (DAT_004da4d4 == 1) {
    bVar1 = FUN_00431f70(0x3c,0x28,(uint)&local_8,(int *)&stack0xfffffff4,in_stack_fffffff4);
    if (local_8 < 0x1f) {
      local_4 = -*(int *)(&DAT_004da794 + local_8 * -4);
    }
    else {
      local_4 = *(int *)(&DAT_004da6a4 + local_8 * 4);
    }
    local_4 = local_4 + 0x1e;
    _DAT_004da6e8 = (float)local_4;
    DAT_004da6ec = (float)(int)in_stack_fffffff4;
    if (DAT_004da6ec < 10.0) {
      DAT_004da6ec = 0.0;
    }
  }
  else {
    bVar1 = FUN_00431f70(100,100,(uint)&local_8,(int *)&stack0xfffffff4,in_stack_fffffff4);
    if ((int)in_stack_fffffff4 < 0x32) {
      DAT_004da6ec = 0.0;
      _DAT_004da874 = (0x32 - (int)in_stack_fffffff4) * 2;
    }
    else {
      _DAT_004da874 = 0;
      DAT_004da6ec = (float)((int)in_stack_fffffff4 * 2 + -100);
    }
    _DAT_004da6e8 = ((100.0 - (float)DAT_004d91b0) + 25.0) * 0.04;
    if (_DAT_004da6e8 == 0.0) {
      _DAT_004da6e8 = 5.0;
    }
    local_4 = local_8 * 2 + -100;
    _DAT_004da6e8 = (float)local_4 / _DAT_004da6e8;
  }
  bVar2 = (bVar1 & 0x10) != 0;
  if (bVar2) {
    DAT_004a6640 = 0;
  }
  DAT_004da864 = (uint)bVar2;
  if ((bVar1 & 0x20) == 0) {
    FUN_00433ab0(param_1,0);
    return;
  }
  FUN_00433ab0(param_1,1);
  return;
}


