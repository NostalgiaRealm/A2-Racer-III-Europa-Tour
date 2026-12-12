
/* ==== COMCTL32.DLL::ImageList_GetImageCount @ 0041dca0 ==== 
 * signature: int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
 * body: 0041dca0-0041dca5
 * thunk to: COMCTL32.DLL::ImageList_GetImageCount
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ImageList_GetImageCount(himl);
  return iVar1;
}


