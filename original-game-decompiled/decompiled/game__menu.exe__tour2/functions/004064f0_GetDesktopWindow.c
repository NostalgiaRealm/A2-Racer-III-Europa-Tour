
/* ==== USER32.DLL::GetDesktopWindow @ 004064f0 ==== 
 * signature: HWND __stdcall GetDesktopWindow(void)
 * body: 004064f0-004064f5
 * thunk to: USER32.DLL::GetDesktopWindow
 */

HWND __stdcall GetDesktopWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDesktopWindow();
  return pHVar1;
}


