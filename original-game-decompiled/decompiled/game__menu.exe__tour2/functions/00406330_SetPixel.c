
/* ==== GDI32.DLL::SetPixel @ 00406330 ==== 
 * signature: COLORREF __stdcall SetPixel(HDC hdc, int x, int y, COLORREF color)
 * body: 00406330-00406335
 * thunk to: GDI32.DLL::SetPixel
 */

COLORREF __stdcall SetPixel(HDC hdc,int x,int y,COLORREF color)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = SetPixel(hdc,x,y,color);
  return CVar1;
}


