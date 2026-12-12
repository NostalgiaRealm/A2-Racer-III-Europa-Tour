
/* ==== FUN_0046e6f0 @ 0046e6f0 ==== 
 * signature: undefined4 __stdcall FUN_0046e6f0(void)
 * body: 0046e6f0-0046e73e
 */

undefined4 FUN_0046e6f0(void)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (BVar1 != 0) {
    if (local_1c.message == 0x12) {
      FUN_0047382a(0);
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    return 0;
  }
  FUN_0046dc30();
  return 0;
}


