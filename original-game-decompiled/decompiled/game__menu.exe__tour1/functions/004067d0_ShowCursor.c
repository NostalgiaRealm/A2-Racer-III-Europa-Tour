
/* ==== USER32.DLL::ShowCursor @ 004067d0 ==== 
 * signature: int __stdcall ShowCursor(BOOL bShow)
 * body: 004067d0-004067d5
 * thunk to: USER32.DLL::ShowCursor
 */

int __stdcall ShowCursor(BOOL bShow)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ShowCursor(bShow);
  return iVar1;
}


