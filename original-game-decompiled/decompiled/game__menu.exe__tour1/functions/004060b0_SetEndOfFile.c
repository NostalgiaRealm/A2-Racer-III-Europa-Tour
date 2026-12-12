
/* ==== KERNEL32.DLL::SetEndOfFile @ 004060b0 ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 004060b0-004060b5
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}


