
/* ==== KERNEL32.DLL::LockResource @ 00406088 ==== 
 * signature: LPVOID __stdcall LockResource(HGLOBAL hResData)
 * body: 00406088-0040608d
 * thunk to: KERNEL32.DLL::LockResource
 */

LPVOID __stdcall LockResource(HGLOBAL hResData)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LockResource(hResData);
  return pvVar1;
}


