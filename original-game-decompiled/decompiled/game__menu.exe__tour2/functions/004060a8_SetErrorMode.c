
/* ==== KERNEL32.DLL::SetErrorMode @ 004060a8 ==== 
 * signature: UINT __stdcall SetErrorMode(UINT uMode)
 * body: 004060a8-004060ad
 * thunk to: KERNEL32.DLL::SetErrorMode
 */

UINT __stdcall SetErrorMode(UINT uMode)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetErrorMode(uMode);
  return UVar1;
}


