
/* ==== FUN_00432e18 @ 00432e18 ==== 
 * signature: undefined4 __register FUN_00432e18(int * param_1)
 * body: 00432e18-00432e54
 */

undefined4 FUN_00432e18(int *param_1)

{
  int iVar1;
  HIMAGELIST himl;
  BOOL BVar2;
  IMAGEINFO *pImageInfo;
  IMAGEINFO local_24;
  
  pImageInfo = &local_24;
  iVar1 = FUN_00432f64(param_1);
  if (0 < iVar1) {
    iVar1 = 0;
    himl = (HIMAGELIST)FUN_00432ce4(param_1);
    BVar2 = ImageList_GetImageInfo(himl,iVar1,pImageInfo);
    if (BVar2 != 0) {
      DeleteObject(local_24.hbmMask);
      return local_24.hbmImage;
    }
  }
  return 0;
}


