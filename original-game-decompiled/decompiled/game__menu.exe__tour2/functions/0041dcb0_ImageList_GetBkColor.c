
/* ==== COMCTL32.DLL::ImageList_GetBkColor @ 0041dcb0 ==== 
 * signature: COLORREF __stdcall ImageList_GetBkColor(HIMAGELIST himl)
 * body: 0041dcb0-0041dcb5
 * thunk to: COMCTL32.DLL::ImageList_GetBkColor
 */

COLORREF __stdcall ImageList_GetBkColor(HIMAGELIST himl)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dcb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = ImageList_GetBkColor(himl);
  return CVar1;
}


