
/* ==== FUN_00465740 @ 00465740 ==== 
 * signature: undefined4 __cdecl FUN_00465740(undefined4 param_1, uint param_2)
 * body: 00465740-004657c1
 */

undefined4 __cdecl FUN_00465740(undefined4 param_1,uint param_2)

{
  SHORT SVar1;
  int iVar2;
  
  if (((int)param_2 < 0) || (3 < (int)param_2)) {
    FUN_00463cf0((byte *)s__keyispressed__illegal_device_re_0049cbc0);
  }
  if ((param_2 & 2) != 0) {
    iVar2 = FUN_0046e5b0(param_2);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  if ((param_2 & 1) != 0) {
    if ((param_2 & 0x100) == 0) {
      SVar1 = GetAsyncKeyState(0x10);
      if (-1 < SVar1) {
        SVar1 = GetAsyncKeyState(param_2);
        if (SVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
    else {
      SVar1 = GetAsyncKeyState(0x10);
      if (SVar1 < 0) {
        SVar1 = GetAsyncKeyState(param_2);
        if (SVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
  }
  return 0;
}


