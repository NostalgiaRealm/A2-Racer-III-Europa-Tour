
/* ==== FUN_00433068 @ 00433068 ==== 
 * signature: int __register FUN_00433068(int * param_1)
 * body: 00433068-0043308e
 */

int FUN_00433068(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  COLORREF CVar2;
  int iVar3;
  
  bVar1 = FUN_00432bb8((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_00432cf4(param_1);
    CVar2 = ImageList_GetBkColor(himl);
    iVar3 = FUN_00432a28(CVar2);
    return iVar3;
  }
  return param_1[0xe];
}


