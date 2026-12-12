
/* ==== GDI32.DLL::GetBrushOrgEx @ 00406208 ==== 
 * signature: BOOL __stdcall GetBrushOrgEx(HDC hdc, LPPOINT lppt)
 * body: 00406208-0040620d
 * thunk to: GDI32.DLL::GetBrushOrgEx
 */

BOOL __stdcall GetBrushOrgEx(HDC hdc,LPPOINT lppt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetBrushOrgEx(hdc,lppt);
  return BVar1;
}


