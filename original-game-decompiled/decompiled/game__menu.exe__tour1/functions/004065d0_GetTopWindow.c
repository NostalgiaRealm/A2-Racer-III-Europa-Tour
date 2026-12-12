
/* ==== USER32.DLL::GetTopWindow @ 004065d0 ==== 
 * signature: HWND __stdcall GetTopWindow(HWND hWnd)
 * body: 004065d0-004065d5
 * thunk to: USER32.DLL::GetTopWindow
 */

HWND __stdcall GetTopWindow(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetTopWindow(hWnd);
  return pHVar1;
}


