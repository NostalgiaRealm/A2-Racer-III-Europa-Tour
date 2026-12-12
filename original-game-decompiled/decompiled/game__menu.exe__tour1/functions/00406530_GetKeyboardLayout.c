
/* ==== USER32.DLL::GetKeyboardLayout @ 00406530 ==== 
 * signature: HKL __stdcall GetKeyboardLayout(DWORD idThread)
 * body: 00406530-00406535
 * thunk to: USER32.DLL::GetKeyboardLayout
 */

HKL __stdcall GetKeyboardLayout(DWORD idThread)

{
  HKL pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetKeyboardLayout(idThread);
  return pHVar1;
}


