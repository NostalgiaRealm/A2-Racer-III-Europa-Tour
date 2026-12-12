
/* ==== TfrmStartInfo.grdKeysDrawCell @ 00459ee0 ==== 
 * signature: undefined __register TfrmStartInfo.grdKeysDrawCell(int param_1, int param_2, LONG * param_3, int param_4, uint param_5)
 * body: 00459ee0-0045a004
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmStartInfo_grdKeysDrawCell(int param_1,int param_2,LONG *param_3,int param_4,uint param_5)

{
  int iVar1;
  tagRECT *ptVar2;
  undefined4 *in_FS_OFFSET;
  char **ppcVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  tagRECT local_1c;
  byte local_9;
  char *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  ptVar2 = &local_1c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  pcStack_30 = thunk_FUN_004034d0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  if ((1 < param_5) && (param_5 - 2 < 2)) {
    param_4 = param_4 + 4;
  }
  if (6 < param_4) goto LAB_00459fef;
  local_9 = (byte)param_4;
  FUN_00403a2c((int *)&local_8);
  if (param_5 == 0) {
LAB_00459f4f:
    FUN_00403ac4((int *)&local_8,*(int *)(param_1 + 800 + (uint)local_9 * 4));
    TCanvas_set_Font(param_2);
  }
  else if (param_5 == 1) {
LAB_00459f75:
    TCanvas_set_Font(param_2);
    FUN_0045a040(param_1,*(int *)(param_1 + 0x33c + (uint)local_9 * 4),(int *)&local_8);
    iVar1 = FUN_00403f34("Numeric Keypad",local_8);
    if (0 < iVar1) {
      ppcVar3 = &local_8;
      iVar1 = FUN_00403ca8((int)local_8);
      FUN_00403eac((int)local_8,1,iVar1 - 0x10,(int *)ppcVar3);
      FUN_00403cb0((int *)&local_8,(undefined4 *)"(Num)");
    }
  }
  else {
    if (param_5 == 2) goto LAB_00459f4f;
    if (param_5 == 3) goto LAB_00459f75;
  }
  FUN_004518ec(*(int *)(param_1 + 0x300),local_8,&local_1c,'\x01','\0');
LAB_00459fef:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0045a00c;
  pcStack_30 = (code *)0x45a004;
  FUN_00403a2c((int *)&local_8);
  return;
}


