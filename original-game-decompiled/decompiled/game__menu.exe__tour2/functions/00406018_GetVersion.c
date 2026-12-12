
/* ==== KERNEL32.DLL::GetVersion @ 00406018 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 00406018-0040601d
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD __stdcall GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


