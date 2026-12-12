
/* ==== USER32.DLL::ShowCursor @ 004067c0 ==== 
 * signature: int __stdcall ShowCursor(BOOL bShow)
 * body: 004067c0-004067c5
 * thunk to: USER32.DLL::ShowCursor
 */

int __stdcall ShowCursor(BOOL bShow)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ShowCursor(bShow);
  return iVar1;
}


