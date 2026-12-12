
/* ==== KERNEL32.DLL::GetThreadLocale @ 00406008 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 00406008-0040600d
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}


