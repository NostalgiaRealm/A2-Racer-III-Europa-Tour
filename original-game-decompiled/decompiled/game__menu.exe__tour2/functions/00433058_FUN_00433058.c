
/* ==== FUN_00433058 @ 00433058 ==== 
 * signature: int __register FUN_00433058(int * param_1)
 * body: 00433058-0043307e
 */

int FUN_00433058(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  COLORREF CVar2;
  int iVar3;
  
  bVar1 = FUN_00432ba8((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_00432ce4(param_1);
    CVar2 = ImageList_GetBkColor(himl);
    iVar3 = FUN_00432a18(CVar2);
    return iVar3;
  }
  return param_1[0xe];
}


