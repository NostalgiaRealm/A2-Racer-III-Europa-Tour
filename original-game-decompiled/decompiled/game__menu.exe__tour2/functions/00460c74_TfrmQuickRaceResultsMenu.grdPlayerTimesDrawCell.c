
/* ==== TfrmQuickRaceResultsMenu.grdPlayerTimesDrawCell @ 00460c74 ==== 
 * signature: undefined TfrmQuickRaceResultsMenu.grdPlayerTimesDrawCell(void)
 * body: 00460c74-00460cdf
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceResultsMenu_grdPlayerTimesDrawCell
               (int param_1,undefined4 param_2,LONG *param_3,int param_4,int param_5)

{
  int iVar1;
  tagRECT *ptVar2;
  tagRECT tStack_14;
  
  ptVar2 = &tStack_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  if (param_5 == 0) {
    FUN_004518ec(*(int *)(param_1 + 0x2f0),*(undefined **)(param_1 + param_4 * 8 + 0x454),&tStack_14
                 ,'\0','\0');
  }
  else if (param_5 == 1) {
    FUN_004518ec(*(int *)(param_1 + 0x2f0),*(undefined **)(param_1 + param_4 * 8 + 0x458),&tStack_14
                 ,'\0','\x02');
  }
  return;
}


