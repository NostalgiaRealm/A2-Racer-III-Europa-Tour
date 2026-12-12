
/* ==== FUN_0046e1b0 @ 0046e1b0 ==== 
 * signature: undefined __stdcall FUN_0046e1b0(void)
 * body: 0046e1b0-0046e260
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046e1b0(void)

{
  MMRESULT MVar1;
  
  if (DAT_00510ce4 != 0) {
    _DAT_00510c50 = 0x34;
    _DAT_00510c54 = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_00510c50);
    if (MVar1 == 0) {
      FUN_0046e0c0(1,DAT_00510c58,DAT_00510c5c,(byte)DAT_00510c70);
    }
    else {
      FUN_0046e070(1);
    }
  }
  if (DAT_00510d40 != 0) {
    _DAT_00510c50 = 0x34;
    _DAT_00510c54 = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_00510c50);
    if (MVar1 != 0) {
      FUN_0046e070(2);
      return;
    }
    FUN_0046e0c0(2,DAT_00510c58,DAT_00510c5c,(byte)DAT_00510c70);
  }
  return;
}


