
/* ==== TfrmTimeTrialResults.grdLapsDrawCell @ 0045eb60 ==== 
 * signature: undefined TfrmTimeTrialResults.grdLapsDrawCell(void)
 * body: 0045eb60-0045ebb1
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialResults_grdLapsDrawCell
               (uint param_1,undefined4 param_2,LONG *param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint extraout_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  tagRECT *ptVar2;
  char cVar3;
  char cVar4;
  tagRECT tStack_14;
  
  ptVar2 = &tStack_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  cVar4 = '\0';
  cVar3 = '\0';
  if (1 < param_5) {
    cVar3 = '\0';
    cVar4 = '\0';
    param_1 = thunk_FUN_00402738(param_1);
    param_5 = extraout_EDX;
  }
  if (5 < param_4) {
    param_1 = thunk_FUN_00402738(param_1);
    param_4 = extraout_ECX;
    param_5 = extraout_EDX_00;
  }
  FUN_00451cf4(*(int *)(param_1 + 0x2f4),
               *(undefined **)(param_1 + param_4 * 8 + 0x304 + param_5 * 4),&tStack_14,cVar3,cVar4);
  return;
}


