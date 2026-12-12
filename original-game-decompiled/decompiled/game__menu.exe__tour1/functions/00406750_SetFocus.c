
/* ==== USER32.DLL::SetFocus @ 00406750 ==== 
 * signature: HWND __stdcall SetFocus(HWND hWnd)
 * body: 00406750-00406755
 * thunk to: USER32.DLL::SetFocus
 */

HWND __stdcall SetFocus(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetFocus(hWnd);
  return pHVar1;
}


