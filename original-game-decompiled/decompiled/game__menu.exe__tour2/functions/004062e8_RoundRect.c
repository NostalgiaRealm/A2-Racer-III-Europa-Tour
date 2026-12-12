
/* ==== GDI32.DLL::RoundRect @ 004062e8 ==== 
 * signature: BOOL __stdcall RoundRect(HDC hdc, int left, int top, int right, int bottom, int width, int height)
 * body: 004062e8-004062ed
 * thunk to: GDI32.DLL::RoundRect
 */

BOOL __stdcall RoundRect(HDC hdc,int left,int top,int right,int bottom,int width,int height)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RoundRect(hdc,left,top,right,bottom,width,height);
  return BVar1;
}


