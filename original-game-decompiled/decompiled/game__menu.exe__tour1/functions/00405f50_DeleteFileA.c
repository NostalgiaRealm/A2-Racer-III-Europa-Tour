
/* ==== KERNEL32.DLL::DeleteFileA @ 00405f50 ==== 
 * signature: BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
 * body: 00405f50-00405f55
 * thunk to: KERNEL32.DLL::DeleteFileA
 */

BOOL __stdcall DeleteFileA(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteFileA(lpFileName);
  return BVar1;
}


