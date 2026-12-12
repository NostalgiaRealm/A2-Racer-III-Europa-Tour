
/* ==== GDI32.DLL::CreateHalftonePalette @ 00406190 ==== 
 * signature: HPALETTE __stdcall CreateHalftonePalette(HDC hdc)
 * body: 00406190-00406195
 * thunk to: GDI32.DLL::CreateHalftonePalette
 */

HPALETTE __stdcall CreateHalftonePalette(HDC hdc)

{
  HPALETTE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateHalftonePalette(hdc);
  return pHVar1;
}


