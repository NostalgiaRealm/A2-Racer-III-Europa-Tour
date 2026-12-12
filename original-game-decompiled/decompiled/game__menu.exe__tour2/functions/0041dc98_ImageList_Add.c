
/* ==== COMCTL32.DLL::ImageList_Add @ 0041dc98 ==== 
 * signature: int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
 * body: 0041dc98-0041dc9d
 * thunk to: COMCTL32.DLL::ImageList_Add
 */

int __stdcall ImageList_Add(HIMAGELIST himl,HBITMAP hbmImage,HBITMAP hbmMask)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dc98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ImageList_Add(himl,hbmImage,hbmMask);
  return iVar1;
}


