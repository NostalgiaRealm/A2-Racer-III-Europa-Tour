
/* ==== GDI32.DLL::DeleteDC @ 004061c8 ==== 
 * signature: BOOL __stdcall DeleteDC(HDC hdc)
 * body: 004061c8-004061cd
 * thunk to: GDI32.DLL::DeleteDC
 */

BOOL __stdcall DeleteDC(HDC hdc)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteDC(hdc);
  return BVar1;
}


