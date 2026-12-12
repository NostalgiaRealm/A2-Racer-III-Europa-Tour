
/* ==== USER32.DLL::GetFocus @ 00406508 ==== 
 * signature: HWND __stdcall GetFocus(void)
 * body: 00406508-0040650d
 * thunk to: USER32.DLL::GetFocus
 */

HWND __stdcall GetFocus(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetFocus();
  return pHVar1;
}


