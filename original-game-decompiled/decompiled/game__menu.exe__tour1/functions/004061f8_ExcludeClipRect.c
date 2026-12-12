
/* ==== GDI32.DLL::ExcludeClipRect @ 004061f8 ==== 
 * signature: int __stdcall ExcludeClipRect(HDC hdc, int left, int top, int right, int bottom)
 * body: 004061f8-004061fd
 * thunk to: GDI32.DLL::ExcludeClipRect
 */

int __stdcall ExcludeClipRect(HDC hdc,int left,int top,int right,int bottom)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ExcludeClipRect(hdc,left,top,right,bottom);
  return iVar1;
}


