
/* ==== KERNEL32.DLL::GetLastError @ 00405fd8 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00405fd8-00405fdd
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


