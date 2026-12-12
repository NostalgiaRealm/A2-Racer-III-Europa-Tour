
/* ==== USER32.DLL::GetSysColor @ 004065a8 ==== 
 * signature: DWORD __stdcall GetSysColor(int nIndex)
 * body: 004065a8-004065ad
 * thunk to: USER32.DLL::GetSysColor
 */

DWORD __stdcall GetSysColor(int nIndex)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetSysColor(nIndex);
  return DVar1;
}


