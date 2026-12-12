
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00405fb0 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00405fb0-00405fb5
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


