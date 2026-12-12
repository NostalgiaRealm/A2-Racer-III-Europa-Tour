
/* ==== FUN_00432f64 @ 00432f64 ==== 
 * signature: int __register FUN_00432f64(int * param_1)
 * body: 00432f64-00432f84
 */

int FUN_00432f64(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  int iVar2;
  
  bVar1 = FUN_00432ba8((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_00432ce4(param_1);
    iVar2 = ImageList_GetImageCount(himl);
    return iVar2;
  }
  return 0;
}


