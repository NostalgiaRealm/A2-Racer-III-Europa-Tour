
/* ==== COMCTL32.DLL::ImageList_GetImageCount @ 0041dc90 ==== 
 * signature: int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
 * body: 0041dc90-0041dc95
 * thunk to: COMCTL32.DLL::ImageList_GetImageCount
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dc90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ImageList_GetImageCount(himl);
  return iVar1;
}


