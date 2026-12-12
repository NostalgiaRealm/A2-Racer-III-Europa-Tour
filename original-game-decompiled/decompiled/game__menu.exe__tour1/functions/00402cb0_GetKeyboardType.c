
/* ==== USER32.DLL::GetKeyboardType @ 00402cb0 ==== 
 * signature: int __stdcall GetKeyboardType(int nTypeFlag)
 * body: 00402cb0-00402cb5
 * thunk to: USER32.DLL::GetKeyboardType
 */

int __stdcall GetKeyboardType(int nTypeFlag)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00402cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyboardType(nTypeFlag);
  return iVar1;
}


