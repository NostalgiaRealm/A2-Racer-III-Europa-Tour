
/* ==== GDI32.DLL::CreatePen @ 00406190 ==== 
 * signature: HPEN __stdcall CreatePen(int iStyle, int cWidth, COLORREF color)
 * body: 00406190-00406195
 * thunk to: GDI32.DLL::CreatePen
 */

HPEN __stdcall CreatePen(int iStyle,int cWidth,COLORREF color)

{
  HPEN pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreatePen(iStyle,cWidth,color);
  return pHVar1;
}


