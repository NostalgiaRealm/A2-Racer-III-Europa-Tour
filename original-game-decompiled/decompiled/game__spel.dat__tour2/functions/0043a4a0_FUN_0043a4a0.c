
/* ==== FUN_0043a4a0 @ 0043a4a0 ==== 
 * signature: undefined4 __stdcall FUN_0043a4a0(void)
 * body: 0043a4a0-0043a55e
 */

undefined4 FUN_0043a4a0(void)

{
  bool bVar1;
  bool bVar2;
  BOOL BVar3;
  tagMSG local_1c;
  
  bVar2 = false;
  do {
    bVar1 = false;
    BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
    if (BVar3 != 0) {
      bVar1 = true;
      if (local_1c.message == 0x12) {
        return 1;
      }
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    if (DAT_00510da8 == 0) {
      WaitMessage();
      bVar2 = true;
    }
  } while ((bVar1) || (DAT_00510da8 == 0));
  if (bVar2) {
    FUN_004645a0(DAT_0050b784);
    FUN_004645a0(DAT_0050b788);
    FUN_004645a0(DAT_0050b768);
    FUN_00459f00();
    FUN_004608e0();
    FUN_00451e30(0x50ae50);
  }
  return 0;
}


