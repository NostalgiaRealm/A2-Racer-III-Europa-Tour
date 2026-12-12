
/* ==== GDI32.DLL::SetBkMode @ 00406310 ==== 
 * signature: int __stdcall SetBkMode(HDC hdc, int mode)
 * body: 00406310-00406315
 * thunk to: GDI32.DLL::SetBkMode
 */

int __stdcall SetBkMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(hdc,mode);
  return iVar1;
}


