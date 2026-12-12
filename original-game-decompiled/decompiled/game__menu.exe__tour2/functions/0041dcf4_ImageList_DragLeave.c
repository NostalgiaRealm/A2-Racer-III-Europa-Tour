
/* ==== COMCTL32.DLL::ImageList_DragLeave @ 0041dcf4 ==== 
 * signature: BOOL __stdcall ImageList_DragLeave(HWND hwndLock)
 * body: 0041dcf4-0041dcf9
 * thunk to: COMCTL32.DLL::ImageList_DragLeave
 */

BOOL __stdcall ImageList_DragLeave(HWND hwndLock)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dcf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragLeave(hwndLock);
  return BVar1;
}


