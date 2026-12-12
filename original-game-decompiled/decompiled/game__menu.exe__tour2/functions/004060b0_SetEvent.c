
/* ==== KERNEL32.DLL::SetEvent @ 004060b0 ==== 
 * signature: BOOL __stdcall SetEvent(HANDLE hEvent)
 * body: 004060b0-004060b5
 * thunk to: KERNEL32.DLL::SetEvent
 */

BOOL __stdcall SetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEvent(hEvent);
  return BVar1;
}


