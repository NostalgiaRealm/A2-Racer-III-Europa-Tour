
/* ==== TfrmLeagueResults2Flow.grdBonusDrawCell @ 0046010c ==== 
 * signature: undefined TfrmLeagueResults2Flow.grdBonusDrawCell(void)
 * body: 0046010c-004601e3
 * note: Name source: Delphi published method table
 */

/* WARNING: Removing unreachable block (ram,0x004601b1) */
/* WARNING: Removing unreachable block (ram,0x0046015c) */
/* Name source: Delphi published method table */

void TfrmLeagueResults2Flow_grdBonusDrawCell
               (int param_1,int param_2,LONG *param_3,uint param_4,int param_5)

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
  if (param_5 == 0) {
    TCanvas_set_Font(param_2);
    TFont_set_Size(*(int **)(param_2 + 0xc),8);
    cVar4 = '\0';
    cVar3 = '\0';
    if (5 < param_4) {
      cVar3 = '\0';
      cVar4 = '\0';
      param_4 = thunk_FUN_00402738(param_4);
    }
    FUN_00451cf4(*(int *)(param_1 + 0x32c),*(undefined **)(param_1 + param_4 * 8 + 0x330),&tStack_14
                 ,cVar3,cVar4);
  }
  else if (param_5 == 1) {
    TCanvas_set_Font(param_2);
    TFont_set_Size(*(int **)(param_2 + 0xc),8);
    cVar4 = '\x02';
    cVar3 = '\0';
    if (5 < param_4) {
      cVar3 = '\0';
      cVar4 = '\x02';
      param_4 = thunk_FUN_00402738(param_4);
    }
    FUN_00451cf4(*(int *)(param_1 + 0x32c),*(undefined **)(param_1 + param_4 * 8 + 0x334),&tStack_14
                 ,cVar3,cVar4);
  }
  return;
}


