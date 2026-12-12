
/* ==== USER32.DLL::RegisterWindowMessageA @ 004066f8 ==== 
 * signature: UINT __stdcall RegisterWindowMessageA(LPCSTR lpString)
 * body: 004066f8-004066fd
 * thunk to: USER32.DLL::RegisterWindowMessageA
 */

UINT __stdcall RegisterWindowMessageA(LPCSTR lpString)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = RegisterWindowMessageA(lpString);
  return UVar1;
}


