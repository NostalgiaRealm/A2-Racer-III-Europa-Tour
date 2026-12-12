
/* ==== KERNEL32.DLL::SetEvent @ 004060c0 ==== 
 * signature: BOOL __stdcall SetEvent(HANDLE hEvent)
 * body: 004060c0-004060c5
 * thunk to: KERNEL32.DLL::SetEvent
 */

BOOL __stdcall SetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEvent(hEvent);
  return BVar1;
}


