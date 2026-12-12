
/* ==== USER32.DLL::GetCursor @ 004064e0 ==== 
 * signature: HCURSOR __stdcall GetCursor(void)
 * body: 004064e0-004064e5
 * thunk to: USER32.DLL::GetCursor
 */

HCURSOR __stdcall GetCursor(void)

{
  HCURSOR pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetCursor();
  return pHVar1;
}


