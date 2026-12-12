
/* ==== TfrmQuickRaceResultsMenu.grdPositionsDrawCell @ 00460bcc ==== 
 * signature: undefined TfrmQuickRaceResultsMenu.grdPositionsDrawCell(void)
 * body: 00460bcc-00460c71
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceResultsMenu_grdPositionsDrawCell
               (int param_1,int *param_2,LONG *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 extraout_EDX;
  tagRECT *ptVar2;
  tagRECT tStack_18;
  int *piStack_8;
  
  ptVar2 = &tStack_18;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  piStack_8 = param_2;
  if (param_5 == 1) {
    iVar1 = FUN_0046b398(*(int *)(param_1 + 0x300),param_4);
    iVar1 = FUN_0046b444(iVar1,extraout_EDX);
    FUN_004175a8(piStack_8,tStack_18.left,tStack_18.top,*(int **)(iVar1 + 0x98));
  }
  else {
    if (param_4 == *(int *)(param_1 + 0x310)) {
      TCanvas_set_Font((int)param_2);
    }
    else {
      TCanvas_set_Font((int)param_2);
    }
    FUN_004518ec(*(int *)(param_1 + 0x2f8),
                 *(undefined **)(param_1 + param_4 * 0x10 + 0x314 + param_5 * 4),&tStack_18,'\0',
                 '\0');
  }
  return;
}


