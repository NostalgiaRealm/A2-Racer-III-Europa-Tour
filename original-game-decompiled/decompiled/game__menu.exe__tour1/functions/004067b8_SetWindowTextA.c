
/* ==== USER32.DLL::SetWindowTextA @ 004067b8 ==== 
 * signature: BOOL __stdcall SetWindowTextA(HWND hWnd, LPCSTR lpString)
 * body: 004067b8-004067bd
 * thunk to: USER32.DLL::SetWindowTextA
 */

BOOL __stdcall SetWindowTextA(HWND hWnd,LPCSTR lpString)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetWindowTextA(hWnd,lpString);
  return BVar1;
}


