
/* ==== KERNEL32.DLL::FindClose @ 00405f78 ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 00405f78-00405f7d
 * thunk to: KERNEL32.DLL::FindClose
 */

BOOL __stdcall FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}


