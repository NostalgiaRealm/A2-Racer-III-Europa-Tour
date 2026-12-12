
/* ==== KERNEL32.DLL::GetLastError @ 00405fc8 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00405fc8-00405fcd
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


