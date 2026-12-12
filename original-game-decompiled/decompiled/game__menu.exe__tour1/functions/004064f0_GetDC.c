
/* ==== USER32.DLL::GetDC @ 004064f0 ==== 
 * signature: HDC __stdcall GetDC(HWND hWnd)
 * body: 004064f0-004064f5
 * thunk to: USER32.DLL::GetDC
 */

HDC __stdcall GetDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDC(hWnd);
  return pHVar1;
}


