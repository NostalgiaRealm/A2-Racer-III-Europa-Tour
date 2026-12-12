
/* ==== USER32.DLL::CreateMenu @ 004063c8 ==== 
 * signature: HMENU __stdcall CreateMenu(void)
 * body: 004063c8-004063cd
 * thunk to: USER32.DLL::CreateMenu
 */

HMENU __stdcall CreateMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateMenu();
  return pHVar1;
}


