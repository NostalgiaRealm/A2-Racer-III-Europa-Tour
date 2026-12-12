
/* ==== KERNEL32.DLL::FreeResource @ 00405f98 ==== 
 * signature: BOOL __stdcall FreeResource(HGLOBAL hResData)
 * body: 00405f98-00405f9d
 * thunk to: KERNEL32.DLL::FreeResource
 */

BOOL __stdcall FreeResource(HGLOBAL hResData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FreeResource(hResData);
  return BVar1;
}


