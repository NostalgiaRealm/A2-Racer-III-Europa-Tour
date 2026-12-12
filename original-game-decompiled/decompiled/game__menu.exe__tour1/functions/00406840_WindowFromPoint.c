
/* ==== USER32.DLL::WindowFromPoint @ 00406840 ==== 
 * signature: HWND __stdcall WindowFromPoint(POINT Point)
 * body: 00406840-00406845
 * thunk to: USER32.DLL::WindowFromPoint
 */

HWND __stdcall WindowFromPoint(POINT Point)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = WindowFromPoint(Point);
  return pHVar1;
}


