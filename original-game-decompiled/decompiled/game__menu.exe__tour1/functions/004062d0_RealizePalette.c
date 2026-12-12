
/* ==== GDI32.DLL::RealizePalette @ 004062d0 ==== 
 * signature: UINT __stdcall RealizePalette(HDC hdc)
 * body: 004062d0-004062d5
 * thunk to: GDI32.DLL::RealizePalette
 */

UINT __stdcall RealizePalette(HDC hdc)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = RealizePalette(hdc);
  return UVar1;
}


