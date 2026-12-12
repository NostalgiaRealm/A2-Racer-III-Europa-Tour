
/* ==== COMCTL32.DLL::ImageList_Destroy @ 0041dc98 ==== 
 * signature: BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
 * body: 0041dc98-0041dc9d
 * thunk to: COMCTL32.DLL::ImageList_Destroy
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dc98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_Destroy(himl);
  return BVar1;
}


