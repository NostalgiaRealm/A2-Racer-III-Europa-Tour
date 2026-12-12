
/* ==== TfrmHelp.grdHelpTopicsDrawCell @ 004521e8 ==== 
 * signature: undefined TfrmHelp.grdHelpTopicsDrawCell(void)
 * body: 004521e8-00452260
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHelp_grdHelpTopicsDrawCell
               (int param_1,int param_2,LONG *param_3,int param_4,undefined4 param_5,char param_6)

{
  int iVar1;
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
  if (param_4 < *(int *)(*(int *)(param_1 + 0x2f8) + 8)) {
    if (param_6 == '\0') {
      TCanvas_set_Font(param_2);
    }
    else {
      TCanvas_set_Font(param_2);
    }
    cVar4 = '\0';
    cVar3 = '\x01';
    iVar1 = FUN_0040f118(*(int **)(param_1 + 0x2f8),param_4);
    FUN_004518ec(*(int *)(param_1 + 0x2ec),*(undefined **)(iVar1 + 4),&tStack_14,cVar3,cVar4);
  }
  return;
}


