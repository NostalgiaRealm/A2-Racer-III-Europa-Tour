
/* ==== USER32.DLL::ReleaseCapture @ 00406700 ==== 
 * signature: BOOL __stdcall ReleaseCapture(void)
 * body: 00406700-00406705
 * thunk to: USER32.DLL::ReleaseCapture
 */

BOOL __stdcall ReleaseCapture(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseCapture();
  return BVar1;
}


