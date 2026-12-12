
/* ==== FUN_0046e670 @ 0046e670 ==== 
 * signature: undefined4 __stdcall FUN_0046e670(void)
 * body: 0046e670-0046e6e6
 */

undefined4 FUN_0046e670(void)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    if (local_1c.message == 0x12) {
      if (DAT_00510db0 == 0) {
        return 1;
      }
      (*DAT_00510d9c)();
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  } while( true );
}


