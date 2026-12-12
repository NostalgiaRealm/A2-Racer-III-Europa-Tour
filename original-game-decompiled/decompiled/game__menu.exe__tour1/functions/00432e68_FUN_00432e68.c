
/* ==== FUN_00432e68 @ 00432e68 ==== 
 * signature: undefined4 __register FUN_00432e68(int * param_1)
 * body: 00432e68-00432ea4
 */

undefined4 FUN_00432e68(int *param_1)

{
  int iVar1;
  HIMAGELIST himl;
  BOOL BVar2;
  IMAGEINFO *pImageInfo;
  IMAGEINFO local_24;
  
  pImageInfo = &local_24;
  iVar1 = FUN_00432f74(param_1);
  if (0 < iVar1) {
    iVar1 = 0;
    himl = (HIMAGELIST)FUN_00432cf4(param_1);
    BVar2 = ImageList_GetImageInfo(himl,iVar1,pImageInfo);
    if (BVar2 != 0) {
      DeleteObject(local_24.hbmImage);
      return local_24.hbmMask;
    }
  }
  return 0;
}


