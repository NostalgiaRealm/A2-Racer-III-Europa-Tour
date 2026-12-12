
/* ==== FUN_00433020 @ 00433020 ==== 
 * signature: undefined __register FUN_00433020(int * param_1, uint param_2)
 * body: 00433020-00433054
 */

void FUN_00433020(int *param_1,uint param_2)

{
  bool bVar1;
  COLORREF clrBk;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  bVar1 = FUN_00432ba8((int)param_1);
  if (bVar1) {
    clrBk = FUN_004329f8(param_2);
    ImageList_SetBkColor((HIMAGELIST)param_1[0xc],clrBk);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  else {
    param_1[0xe] = param_2;
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  FUN_0040304c(param_1,uVar3,uVar2);
  return;
}


