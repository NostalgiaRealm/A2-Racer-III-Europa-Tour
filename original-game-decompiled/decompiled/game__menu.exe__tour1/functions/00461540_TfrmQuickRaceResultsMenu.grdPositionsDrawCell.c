
/* ==== TfrmQuickRaceResultsMenu.grdPositionsDrawCell @ 00461540 ==== 
 * signature: undefined TfrmQuickRaceResultsMenu.grdPositionsDrawCell(void)
 * body: 00461540-004615ff
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceResultsMenu_grdPositionsDrawCell
               (int param_1,int *param_2,LONG *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  tagRECT *ptVar3;
  char cVar4;
  char cVar5;
  tagRECT tStack_18;
  int *piStack_8;
  
  ptVar3 = &tStack_18;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar3->left = *param_3;
    param_3 = param_3 + 1;
    ptVar3 = (tagRECT *)&ptVar3->top;
  }
  piStack_8 = param_2;
  if (param_5 == 1) {
    iVar2 = FUN_0046c088(*(int *)(param_1 + 0x300),param_4);
    iVar2 = FUN_0046c134(iVar2,extraout_EDX);
    FUN_004175b8(piStack_8,tStack_18.left,tStack_18.top,*(int **)(iVar2 + 0x98));
  }
  else {
    if (param_4 == *(uint *)(param_1 + 0x310)) {
      uVar1 = TCanvas_set_Font((int)param_2);
    }
    else {
      uVar1 = TCanvas_set_Font((int)param_2);
    }
    cVar5 = '\0';
    cVar4 = '\0';
    if (3 < param_5) {
      cVar4 = '\0';
      cVar5 = '\0';
      uVar1 = thunk_FUN_00402738(uVar1);
    }
    if (0x13 < param_4) {
      thunk_FUN_00402738(uVar1);
    }
    uVar1 = (uint)((longlong)(int)param_4 * 2);
    if ((longlong)(int)uVar1 != (longlong)(int)param_4 * 2) {
      uVar1 = thunk_FUN_00402738(uVar1);
    }
    FUN_00451cf4(*(int *)(param_1 + 0x2f8),
                 *(undefined **)(param_1 + uVar1 * 8 + 0x314 + param_5 * 4),&tStack_18,cVar4,cVar5);
  }
  return;
}


