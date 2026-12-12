
/* ==== KERNEL32.DLL::lstrlenA @ 004012a8 ==== 
 * signature: int __stdcall lstrlenA(LPCSTR lpString)
 * body: 004012a8-004012ad
 * thunk to: KERNEL32.DLL::lstrlenA
 */

int __stdcall lstrlenA(LPCSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenA(lpString);
  return iVar1;
}


