
/* ==== GDI32.DLL::CreateCompatibleDC @ 00406168 ==== 
 * signature: HDC __stdcall CreateCompatibleDC(HDC hdc)
 * body: 00406168-0040616d
 * thunk to: GDI32.DLL::CreateCompatibleDC
 */

HDC __stdcall CreateCompatibleDC(HDC hdc)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateCompatibleDC(hdc);
  return pHVar1;
}


