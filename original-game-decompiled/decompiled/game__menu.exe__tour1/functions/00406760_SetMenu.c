
/* ==== USER32.DLL::SetMenu @ 00406760 ==== 
 * signature: BOOL __stdcall SetMenu(HWND hWnd, HMENU hMenu)
 * body: 00406760-00406765
 * thunk to: USER32.DLL::SetMenu
 */

BOOL __stdcall SetMenu(HWND hWnd,HMENU hMenu)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetMenu(hWnd,hMenu);
  return BVar1;
}


