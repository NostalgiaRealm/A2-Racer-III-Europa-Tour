
/* ==== FUN_00442810 @ 00442810 ==== 
 * signature: undefined __register FUN_00442810(void)
 * body: 00442810-0044286b
 */

void FUN_00442810(void)

{
  DWORD DVar1;
  
  if (DAT_004767ec != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_004767ec);
  }
  DAT_004767ec = (HHOOK)0x0;
  if (DAT_004767f0 != (HANDLE)0x0) {
    SetEvent(DAT_004767e8);
    DVar1 = GetCurrentThreadId();
    if (DVar1 != DAT_004767e4) {
      WaitForSingleObject(DAT_004767f0,0xffffffff);
    }
    CloseHandle(DAT_004767f0);
    DAT_004767f0 = (HANDLE)0x0;
  }
  return;
}


