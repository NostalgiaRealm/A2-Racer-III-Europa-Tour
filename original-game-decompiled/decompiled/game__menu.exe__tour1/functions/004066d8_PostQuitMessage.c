
/* ==== USER32.DLL::PostQuitMessage @ 004066d8 ==== 
 * signature: void __stdcall PostQuitMessage(int nExitCode)
 * body: 004066d8-004066dd
 * thunk to: USER32.DLL::PostQuitMessage
 */

void __stdcall PostQuitMessage(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x004066d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}


