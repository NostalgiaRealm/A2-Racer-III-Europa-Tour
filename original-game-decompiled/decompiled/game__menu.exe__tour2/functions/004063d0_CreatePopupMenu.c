
/* ==== USER32.DLL::CreatePopupMenu @ 004063d0 ==== 
 * signature: HMENU __stdcall CreatePopupMenu(void)
 * body: 004063d0-004063d5
 * thunk to: USER32.DLL::CreatePopupMenu
 */

HMENU __stdcall CreatePopupMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreatePopupMenu();
  return pHVar1;
}


