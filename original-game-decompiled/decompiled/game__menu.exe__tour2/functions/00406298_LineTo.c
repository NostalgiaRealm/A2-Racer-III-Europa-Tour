
/* ==== GDI32.DLL::LineTo @ 00406298 ==== 
 * signature: BOOL __stdcall LineTo(HDC hdc, int x, int y)
 * body: 00406298-0040629d
 * thunk to: GDI32.DLL::LineTo
 */

BOOL __stdcall LineTo(HDC hdc,int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LineTo(hdc,x,y);
  return BVar1;
}


