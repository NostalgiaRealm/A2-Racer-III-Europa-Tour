
/* ==== USER32.DLL::GetWindowRgn @ 004065f0 ==== 
 * signature: int __stdcall GetWindowRgn(HWND hWnd, HRGN hRgn)
 * body: 004065f0-004065f5
 * thunk to: USER32.DLL::GetWindowRgn
 */

int __stdcall GetWindowRgn(HWND hWnd,HRGN hRgn)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetWindowRgn(hWnd,hRgn);
  return iVar1;
}


