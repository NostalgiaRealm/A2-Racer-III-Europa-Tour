
/* ==== USER32.DLL::RegisterClipboardFormatA @ 004066e0 ==== 
 * signature: UINT __stdcall RegisterClipboardFormatA(LPCSTR lpszFormat)
 * body: 004066e0-004066e5
 * thunk to: USER32.DLL::RegisterClipboardFormatA
 */

UINT __stdcall RegisterClipboardFormatA(LPCSTR lpszFormat)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = RegisterClipboardFormatA(lpszFormat);
  return UVar1;
}


