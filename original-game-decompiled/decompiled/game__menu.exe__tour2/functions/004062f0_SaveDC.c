
/* ==== GDI32.DLL::SaveDC @ 004062f0 ==== 
 * signature: int __stdcall SaveDC(HDC hdc)
 * body: 004062f0-004062f5
 * thunk to: GDI32.DLL::SaveDC
 */

int __stdcall SaveDC(HDC hdc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SaveDC(hdc);
  return iVar1;
}


