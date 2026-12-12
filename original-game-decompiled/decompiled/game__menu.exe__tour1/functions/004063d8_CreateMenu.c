
/* ==== USER32.DLL::CreateMenu @ 004063d8 ==== 
 * signature: HMENU __stdcall CreateMenu(void)
 * body: 004063d8-004063dd
 * thunk to: USER32.DLL::CreateMenu
 */

HMENU __stdcall CreateMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateMenu();
  return pHVar1;
}


