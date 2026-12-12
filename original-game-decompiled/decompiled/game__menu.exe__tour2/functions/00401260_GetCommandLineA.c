
/* ==== KERNEL32.DLL::GetCommandLineA @ 00401260 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 00401260-00401265
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


