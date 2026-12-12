
/* ==== GDI32.DLL::CreatePen @ 004061a0 ==== 
 * signature: HPEN __stdcall CreatePen(int iStyle, int cWidth, COLORREF color)
 * body: 004061a0-004061a5
 * thunk to: GDI32.DLL::CreatePen
 */

HPEN __stdcall CreatePen(int iStyle,int cWidth,COLORREF color)

{
  HPEN pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreatePen(iStyle,cWidth,color);
  return pHVar1;
}


