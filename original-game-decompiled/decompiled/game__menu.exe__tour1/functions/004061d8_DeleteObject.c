
/* ==== GDI32.DLL::DeleteObject @ 004061d8 ==== 
 * signature: BOOL __stdcall DeleteObject(HGDIOBJ ho)
 * body: 004061d8-004061dd
 * thunk to: GDI32.DLL::DeleteObject
 */

BOOL __stdcall DeleteObject(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}


