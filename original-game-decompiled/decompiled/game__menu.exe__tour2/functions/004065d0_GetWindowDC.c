
/* ==== USER32.DLL::GetWindowDC @ 004065d0 ==== 
 * signature: HDC __stdcall GetWindowDC(HWND hWnd)
 * body: 004065d0-004065d5
 * thunk to: USER32.DLL::GetWindowDC
 */

HDC __stdcall GetWindowDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetWindowDC(hWnd);
  return pHVar1;
}


