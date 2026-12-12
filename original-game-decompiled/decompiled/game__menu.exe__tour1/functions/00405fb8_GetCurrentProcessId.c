
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 00405fb8 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 00405fb8-00405fbd
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD __stdcall GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


