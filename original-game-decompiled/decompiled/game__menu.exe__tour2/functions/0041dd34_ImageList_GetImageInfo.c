
/* ==== COMCTL32.DLL::ImageList_GetImageInfo @ 0041dd34 ==== 
 * signature: BOOL __stdcall ImageList_GetImageInfo(HIMAGELIST himl, int i, IMAGEINFO * pImageInfo)
 * body: 0041dd34-0041dd39
 * thunk to: COMCTL32.DLL::ImageList_GetImageInfo
 */

BOOL __stdcall ImageList_GetImageInfo(HIMAGELIST himl,int i,IMAGEINFO *pImageInfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dd34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_GetImageInfo(himl,i,pImageInfo);
  return BVar1;
}


