
/* ==== KERNEL32.DLL::SetThreadLocale @ 004060d0 ==== 
 * signature: BOOL __stdcall SetThreadLocale(LCID Locale)
 * body: 004060d0-004060d5
 * thunk to: KERNEL32.DLL::SetThreadLocale
 */

BOOL __stdcall SetThreadLocale(LCID Locale)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetThreadLocale(Locale);
  return BVar1;
}


