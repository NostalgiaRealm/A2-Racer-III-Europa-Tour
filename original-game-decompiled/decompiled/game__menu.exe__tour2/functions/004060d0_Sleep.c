
/* ==== KERNEL32.DLL::Sleep @ 004060d0 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 004060d0-004060d5
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x004060d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


