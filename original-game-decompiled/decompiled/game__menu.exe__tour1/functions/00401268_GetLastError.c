
/* ==== KERNEL32.DLL::GetLastError @ 00401268 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00401268-0040126d
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


