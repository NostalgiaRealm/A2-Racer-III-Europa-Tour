
/* ==== USER32.DLL::GetSystemMetrics @ 004065c8 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 004065c8-004065cd
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int __stdcall GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}


