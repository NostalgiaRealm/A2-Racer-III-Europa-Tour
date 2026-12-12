
/* ==== USER32.DLL::IsZoomed @ 00406660 ==== 
 * signature: BOOL __stdcall IsZoomed(HWND hWnd)
 * body: 00406660-00406665
 * thunk to: USER32.DLL::IsZoomed
 */

BOOL __stdcall IsZoomed(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsZoomed(hWnd);
  return BVar1;
}


