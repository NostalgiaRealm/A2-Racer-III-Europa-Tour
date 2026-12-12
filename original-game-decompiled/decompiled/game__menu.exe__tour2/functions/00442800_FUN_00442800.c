
/* ==== FUN_00442800 @ 00442800 ==== 
 * signature: undefined __register FUN_00442800(void)
 * body: 00442800-0044285b
 */

void FUN_00442800(void)

{
  DWORD DVar1;
  
  if (DAT_004757ec != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_004757ec);
  }
  DAT_004757ec = (HHOOK)0x0;
  if (DAT_004757f0 != (HANDLE)0x0) {
    SetEvent(DAT_004757e8);
    DVar1 = GetCurrentThreadId();
    if (DVar1 != DAT_004757e4) {
      WaitForSingleObject(DAT_004757f0,0xffffffff);
    }
    CloseHandle(DAT_004757f0);
    DAT_004757f0 = (HANDLE)0x0;
  }
  return;
}


