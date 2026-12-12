
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00405210 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00405210-00405215
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


