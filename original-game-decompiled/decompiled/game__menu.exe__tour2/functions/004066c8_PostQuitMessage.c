
/* ==== USER32.DLL::PostQuitMessage @ 004066c8 ==== 
 * signature: void __stdcall PostQuitMessage(int nExitCode)
 * body: 004066c8-004066cd
 * thunk to: USER32.DLL::PostQuitMessage
 */

void __stdcall PostQuitMessage(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x004066c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}


