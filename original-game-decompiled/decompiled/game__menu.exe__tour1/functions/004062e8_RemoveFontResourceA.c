
/* ==== GDI32.DLL::RemoveFontResourceA @ 004062e8 ==== 
 * signature: BOOL __stdcall RemoveFontResourceA(LPCSTR lpFileName)
 * body: 004062e8-004062ed
 * thunk to: GDI32.DLL::RemoveFontResourceA
 */

BOOL __stdcall RemoveFontResourceA(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveFontResourceA(lpFileName);
  return BVar1;
}


