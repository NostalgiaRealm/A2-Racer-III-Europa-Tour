
/* ==== USER32.DLL::GetSysColor @ 004065b8 ==== 
 * signature: DWORD __stdcall GetSysColor(int nIndex)
 * body: 004065b8-004065bd
 * thunk to: USER32.DLL::GetSysColor
 */

DWORD __stdcall GetSysColor(int nIndex)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetSysColor(nIndex);
  return DVar1;
}


