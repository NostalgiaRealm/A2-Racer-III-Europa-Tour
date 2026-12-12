
/* ==== COMCTL32.DLL::ImageList_GetBkColor @ 0041dcc0 ==== 
 * signature: COLORREF __stdcall ImageList_GetBkColor(HIMAGELIST himl)
 * body: 0041dcc0-0041dcc5
 * thunk to: COMCTL32.DLL::ImageList_GetBkColor
 */

COLORREF __stdcall ImageList_GetBkColor(HIMAGELIST himl)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dcc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = ImageList_GetBkColor(himl);
  return CVar1;
}


