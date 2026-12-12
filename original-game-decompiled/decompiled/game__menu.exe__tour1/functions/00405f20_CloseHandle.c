
/* ==== KERNEL32.DLL::CloseHandle @ 00405f20 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 00405f20-00405f25
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


