
/* ==== KERNEL32.DLL::GetTickCount @ 00406020 ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 00406020-00406025
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD __stdcall GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}


