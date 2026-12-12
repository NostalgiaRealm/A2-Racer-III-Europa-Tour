
/* ==== GDI32.DLL::Ellipse @ 004061e0 ==== 
 * signature: BOOL __stdcall Ellipse(HDC hdc, int left, int top, int right, int bottom)
 * body: 004061e0-004061e5
 * thunk to: GDI32.DLL::Ellipse
 */

BOOL __stdcall Ellipse(HDC hdc,int left,int top,int right,int bottom)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Ellipse(hdc,left,top,right,bottom);
  return BVar1;
}


