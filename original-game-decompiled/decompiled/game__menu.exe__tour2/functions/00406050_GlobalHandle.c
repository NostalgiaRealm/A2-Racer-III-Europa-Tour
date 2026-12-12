
/* ==== KERNEL32.DLL::GlobalHandle @ 00406050 ==== 
 * signature: HGLOBAL __stdcall GlobalHandle(LPCVOID pMem)
 * body: 00406050-00406055
 * thunk to: KERNEL32.DLL::GlobalHandle
 */

HGLOBAL __stdcall GlobalHandle(LPCVOID pMem)

{
  HGLOBAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GlobalHandle(pMem);
  return pvVar1;
}


