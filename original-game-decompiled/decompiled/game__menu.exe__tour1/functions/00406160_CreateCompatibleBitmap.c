
/* ==== GDI32.DLL::CreateCompatibleBitmap @ 00406160 ==== 
 * signature: HBITMAP __stdcall CreateCompatibleBitmap(HDC hdc, int cx, int cy)
 * body: 00406160-00406165
 * thunk to: GDI32.DLL::CreateCompatibleBitmap
 */

HBITMAP __stdcall CreateCompatibleBitmap(HDC hdc,int cx,int cy)

{
  HBITMAP pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateCompatibleBitmap(hdc,cx,cy);
  return pHVar1;
}


