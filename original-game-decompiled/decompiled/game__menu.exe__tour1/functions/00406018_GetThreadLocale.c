
/* ==== KERNEL32.DLL::GetThreadLocale @ 00406018 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 00406018-0040601d
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}


