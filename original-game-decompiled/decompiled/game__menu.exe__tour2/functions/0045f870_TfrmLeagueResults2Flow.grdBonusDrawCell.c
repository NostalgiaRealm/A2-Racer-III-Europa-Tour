
/* ==== TfrmLeagueResults2Flow.grdBonusDrawCell @ 0045f870 ==== 
 * signature: undefined TfrmLeagueResults2Flow.grdBonusDrawCell(void)
 * body: 0045f870-0045f91c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Flow_grdBonusDrawCell
               (int param_1,int param_2,LONG *param_3,int param_4,int param_5)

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
    TCanvas_set_Font(param_2);
    TFont_set_Size(*(int **)(param_2 + 0xc),8);
    FUN_004518ec(*(int *)(param_1 + 0x32c),*(undefined **)(param_1 + param_4 * 8 + 0x330),&tStack_14
                 ,'\0','\0');
  }
  else if (param_5 == 1) {
    TCanvas_set_Font(param_2);
    TFont_set_Size(*(int **)(param_2 + 0xc),8);
    FUN_004518ec(*(int *)(param_1 + 0x32c),*(undefined **)(param_1 + param_4 * 8 + 0x334),&tStack_14
                 ,'\0','\x02');
  }
  return;
}


