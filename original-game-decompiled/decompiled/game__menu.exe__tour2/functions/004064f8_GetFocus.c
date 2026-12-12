
/* ==== USER32.DLL::GetFocus @ 004064f8 ==== 
 * signature: HWND __stdcall GetFocus(void)
 * body: 004064f8-004064fd
 * thunk to: USER32.DLL::GetFocus
 */

HWND __stdcall GetFocus(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetFocus();
  return pHVar1;
}


