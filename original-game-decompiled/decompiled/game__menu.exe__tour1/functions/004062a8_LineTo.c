
/* ==== GDI32.DLL::LineTo @ 004062a8 ==== 
 * signature: BOOL __stdcall LineTo(HDC hdc, int x, int y)
 * body: 004062a8-004062ad
 * thunk to: GDI32.DLL::LineTo
 */

BOOL __stdcall LineTo(HDC hdc,int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LineTo(hdc,x,y);
  return BVar1;
}


