
/* ==== USER32.DLL::SetActiveWindow @ 00406728 ==== 
 * signature: HWND __stdcall SetActiveWindow(HWND hWnd)
 * body: 00406728-0040672d
 * thunk to: USER32.DLL::SetActiveWindow
 */

HWND __stdcall SetActiveWindow(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetActiveWindow(hWnd);
  return pHVar1;
}


