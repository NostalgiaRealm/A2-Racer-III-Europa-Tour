
/* ==== GDI32.DLL::GetObjectA @ 00406248 ==== 
 * signature: int __stdcall GetObjectA(HANDLE h, int c, LPVOID pv)
 * body: 00406248-0040624d
 * thunk to: GDI32.DLL::GetObjectA
 */

int __stdcall GetObjectA(HANDLE h,int c,LPVOID pv)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetObjectA(h,c,pv);
  return iVar1;
}


