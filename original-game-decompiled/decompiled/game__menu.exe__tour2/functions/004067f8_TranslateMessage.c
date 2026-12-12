
/* ==== USER32.DLL::TranslateMessage @ 004067f8 ==== 
 * signature: BOOL __stdcall TranslateMessage(MSG * lpMsg)
 * body: 004067f8-004067fd
 * thunk to: USER32.DLL::TranslateMessage
 */

BOOL __stdcall TranslateMessage(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}


