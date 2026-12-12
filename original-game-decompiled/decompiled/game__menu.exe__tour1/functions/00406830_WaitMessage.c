
/* ==== USER32.DLL::WaitMessage @ 00406830 ==== 
 * signature: BOOL __stdcall WaitMessage(void)
 * body: 00406830-00406835
 * thunk to: USER32.DLL::WaitMessage
 */

BOOL __stdcall WaitMessage(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WaitMessage();
  return BVar1;
}


