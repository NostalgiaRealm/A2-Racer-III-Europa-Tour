
/* ==== USER32.DLL::GetActiveWindow @ 004064a8 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 004064a8-004064ad
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND __stdcall GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


