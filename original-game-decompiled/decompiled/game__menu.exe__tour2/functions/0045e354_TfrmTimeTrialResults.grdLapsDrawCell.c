
/* ==== TfrmTimeTrialResults.grdLapsDrawCell @ 0045e354 ==== 
 * signature: undefined __register TfrmTimeTrialResults.grdLapsDrawCell(int param_1, undefined4 param_2, LONG * param_3, int param_4, int param_5)
 * body: 0045e354-0045e393
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialResults_grdLapsDrawCell
               (int param_1,undefined4 param_2,LONG *param_3,int param_4,int param_5)

{
  int iVar1;
  tagRECT *ptVar2;
  tagRECT local_14;
  
  ptVar2 = &local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  FUN_004518ec(*(int *)(param_1 + 0x2f4),
               *(undefined **)(param_1 + param_4 * 8 + 0x304 + param_5 * 4),&local_14,'\0','\0');
  return;
}


