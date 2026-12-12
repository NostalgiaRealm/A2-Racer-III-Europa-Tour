
/* ==== KERNEL32.DLL::FreeResource @ 00405fa8 ==== 
 * signature: BOOL __stdcall FreeResource(HGLOBAL hResData)
 * body: 00405fa8-00405fad
 * thunk to: KERNEL32.DLL::FreeResource
 */

BOOL __stdcall FreeResource(HGLOBAL hResData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FreeResource(hResData);
  return BVar1;
}


