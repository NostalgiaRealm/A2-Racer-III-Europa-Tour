
/* ==== USER32.DLL::PtInRect @ 004066d0 ==== 
 * signature: BOOL __stdcall PtInRect(RECT * lprc, POINT pt)
 * body: 004066d0-004066d5
 * thunk to: USER32.DLL::PtInRect
 */

BOOL __stdcall PtInRect(RECT *lprc,POINT pt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PtInRect(lprc,pt);
  return BVar1;
}


