
/* ==== TfrmQuickRaceResultsMenu.grdPlayerTimesDrawCell @ 00461600 ==== 
 * signature: undefined __register TfrmQuickRaceResultsMenu.grdPlayerTimesDrawCell(uint param_1, undefined4 param_2, LONG * param_3, uint param_4, int param_5)
 * body: 00461600-00461691
 * note: Name source: Delphi published method table
 */

/* WARNING: Removing unreachable block (ram,0x00461660) */
/* WARNING: Removing unreachable block (ram,0x0046162b) */
/* Name source: Delphi published method table */

void TfrmQuickRaceResultsMenu_grdPlayerTimesDrawCell
               (uint param_1,undefined4 param_2,LONG *param_3,uint param_4,int param_5)

{
  int iVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  tagRECT *ptVar2;
  char cVar3;
  char cVar4;
  tagRECT local_14;
  
  ptVar2 = &local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  if (param_5 == 0) {
    cVar4 = '\0';
    cVar3 = '\0';
    iVar1 = 0;
    if (0x13 < param_4) {
      cVar3 = '\0';
      cVar4 = '\0';
      param_1 = thunk_FUN_00402738(param_1);
      param_4 = extraout_ECX;
      iVar1 = extraout_EDX;
    }
    FUN_00451cf4(*(int *)(param_1 + 0x2f0),
                 *(undefined **)(param_1 + param_4 * 8 + 0x454 + iVar1 * 4),&local_14,cVar3,cVar4);
  }
  else if (param_5 == 1) {
    cVar4 = '\x02';
    cVar3 = '\0';
    iVar1 = 1;
    if (0x13 < param_4) {
      cVar3 = '\0';
      cVar4 = '\x02';
      param_1 = thunk_FUN_00402738(param_1);
      param_4 = extraout_ECX_00;
      iVar1 = extraout_EDX_00;
    }
    FUN_00451cf4(*(int *)(param_1 + 0x2f0),
                 *(undefined **)(param_1 + param_4 * 8 + 0x454 + iVar1 * 4),&local_14,cVar3,cVar4);
  }
  return;
}


