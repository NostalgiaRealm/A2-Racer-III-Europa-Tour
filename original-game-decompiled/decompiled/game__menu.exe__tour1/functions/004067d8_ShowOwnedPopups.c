
/* ==== USER32.DLL::ShowOwnedPopups @ 004067d8 ==== 
 * signature: BOOL __stdcall ShowOwnedPopups(HWND hWnd, BOOL fShow)
 * body: 004067d8-004067dd
 * thunk to: USER32.DLL::ShowOwnedPopups
 */

BOOL __stdcall ShowOwnedPopups(HWND hWnd,BOOL fShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowOwnedPopups(hWnd,fShow);
  return BVar1;
}


