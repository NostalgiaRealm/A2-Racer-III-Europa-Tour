
/* ==== GDI32.DLL::GetDCOrgEx @ 00406220 ==== 
 * signature: BOOL __stdcall GetDCOrgEx(HDC hdc, LPPOINT lppt)
 * body: 00406220-00406225
 * thunk to: GDI32.DLL::GetDCOrgEx
 */

BOOL __stdcall GetDCOrgEx(HDC hdc,LPPOINT lppt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetDCOrgEx(hdc,lppt);
  return BVar1;
}


