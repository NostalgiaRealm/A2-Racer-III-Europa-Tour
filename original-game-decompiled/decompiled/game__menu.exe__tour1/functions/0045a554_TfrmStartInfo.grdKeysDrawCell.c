
/* ==== TfrmStartInfo.grdKeysDrawCell @ 0045a554 ==== 
 * signature: undefined __register TfrmStartInfo.grdKeysDrawCell(uint param_1, int param_2, LONG * param_3, uint param_4, uint param_5)
 * body: 0045a554-0045a688
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmStartInfo_grdKeysDrawCell(uint param_1,int param_2,LONG *param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_ECX;
  tagRECT *ptVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  char **ppcVar7;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  tagRECT local_1c;
  byte local_9;
  char *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  ptVar5 = &local_1c;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    ptVar5->left = *param_3;
    param_3 = param_3 + 1;
    ptVar5 = (tagRECT *)&ptVar5->top;
  }
  pcStack_30 = thunk_FUN_004034e0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcVar1 = (code *)&stack0xfffffffc;
  if (((1 < param_5) && (pcVar1 = (code *)&stack0xfffffffc, param_5 - 2 < 2)) &&
     (bVar6 = SCARRY4(param_4,4), param_4 = param_4 + 4, pcVar1 = (code *)&stack0xfffffffc, bVar6))
  {
    param_4 = thunk_FUN_00402738(param_4);
    pcVar1 = pcStack_2c;
  }
  pcStack_2c = pcVar1;
  if (6 < (int)param_4) goto LAB_0045a673;
  local_9 = (byte)param_4;
  FUN_00403a3c((int *)&local_8);
  if (param_5 == 0) {
LAB_0045a5cc:
    FUN_00403ad4((int *)&local_8,*(int *)(param_1 + 800 + (uint)local_9 * 4));
    TCanvas_set_Font(param_2);
  }
  else if (param_5 == 1) {
LAB_0045a5f2:
    TCanvas_set_Font(param_2);
    FUN_0045a6c4(param_1,*(int *)(param_1 + 0x33c + (uint)local_9 * 4),(int *)&local_8);
    iVar3 = FUN_00403f44("Numeric Keypad",local_8);
    if (0 < iVar3) {
      ppcVar7 = &local_8;
      uVar2 = FUN_00403cb8((int)local_8);
      uVar4 = uVar2 - 0x10;
      if (SBORROW4(uVar2,0x10)) {
        thunk_FUN_00402738(uVar2);
        uVar4 = extraout_ECX;
      }
      FUN_00403ebc((int)local_8,1,uVar4,(int *)ppcVar7);
      FUN_00403cc0((int *)&local_8,(undefined4 *)"(Num)");
    }
  }
  else {
    if (param_5 == 2) goto LAB_0045a5cc;
    if (param_5 == 3) goto LAB_0045a5f2;
  }
  FUN_00451cf4(*(int *)(param_1 + 0x300),local_8,&local_1c,'\x01','\0');
LAB_0045a673:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0045a690;
  pcStack_30 = (code *)0x45a688;
  FUN_00403a3c((int *)&local_8);
  return;
}


