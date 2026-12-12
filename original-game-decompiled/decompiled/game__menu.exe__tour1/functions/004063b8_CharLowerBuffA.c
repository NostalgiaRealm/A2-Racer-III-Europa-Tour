
/* ==== USER32.DLL::CharLowerBuffA @ 004063b8 ==== 
 * signature: DWORD __stdcall CharLowerBuffA(LPSTR lpsz, DWORD cchLength)
 * body: 004063b8-004063bd
 * thunk to: USER32.DLL::CharLowerBuffA
 */

DWORD __stdcall CharLowerBuffA(LPSTR lpsz,DWORD cchLength)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = CharLowerBuffA(lpsz,cchLength);
  return DVar1;
}


