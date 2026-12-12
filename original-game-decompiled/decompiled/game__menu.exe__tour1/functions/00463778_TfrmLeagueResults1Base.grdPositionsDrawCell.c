
/* ==== TfrmLeagueResults1Base.grdPositionsDrawCell @ 00463778 ==== 
 * signature: undefined __register TfrmLeagueResults1Base.grdPositionsDrawCell(int param_1, int * param_2, LONG * param_3, int param_4, int param_5)
 * body: 00463778-004639b0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_grdPositionsDrawCell
               (int param_1,int *param_2,LONG *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined **extraout_EDX;
  undefined **ppuVar3;
  undefined4 extraout_EDX_00;
  int iVar4;
  tagRECT *ptVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  int local_34;
  undefined1 local_30;
  int local_2c;
  undefined1 local_28;
  int local_24;
  undefined1 local_20;
  undefined4 *local_1c;
  tagRECT local_18;
  undefined *local_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  local_1c = (undefined4 *)0x0;
  local_8 = (undefined *)0x0;
  ptVar5 = &local_18;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar5->left = *param_3;
    param_3 = param_3 + 1;
    ptVar5 = (tagRECT *)&ptVar5->top;
  }
  pcStack_48 = thunk_FUN_004034e0;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  FUN_00403a3c((int *)&local_8);
  iVar2 = FUN_00448198(*(int *)(*(int *)(param_1 + 800) + 0x18));
  if (*(int *)(param_1 + 0x310) < iVar2) {
    iVar2 = FUN_0046c650(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
    iVar2 = FUN_0046c3a4(iVar2,param_4);
    if (*(char *)(iVar2 + 4) == '\0') {
      TFont_set_Color((int *)param_2[3],*(int *)(*(int *)(*(int *)(param_1 + 0x2f8) + 0x58) + 0x14),
                      extraout_ECX);
    }
    else {
      TFont_set_Color((int *)param_2[3],*(int *)(*(int *)(*(int *)(param_1 + 0x2f8) + 0x140) + 0x14)
                      ,extraout_ECX);
    }
    if (param_5 == 0) {
      ppuVar3 = &local_8;
      uVar1 = param_4 + 1;
      if (SCARRY4(param_4,1)) {
        uVar1 = thunk_FUN_00402738(uVar1);
        ppuVar3 = extraout_EDX;
      }
      FUN_00407bd8(uVar1,(int *)ppuVar3);
    }
    else if (param_5 == 1) {
      iVar2 = FUN_0046c650(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
      iVar2 = FUN_0046c3a4(iVar2,param_4);
      iVar2 = FUN_0046c134(iVar2,extraout_EDX_00);
      FUN_004175b8(param_2,local_18.left,local_18.top,*(int **)(iVar2 + 0x98));
    }
    else if (param_5 == 2) {
      iVar2 = FUN_0046c650(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
      uVar1 = FUN_0046c3a4(iVar2,param_4);
      iVar2 = *(int *)(uVar1 + 0xc);
      if (param_4 < 1) {
        local_34 = iVar2 / 60000;
        local_30 = 0;
        local_2c = (iVar2 / 1000) % 0x3c;
        local_28 = 0;
        local_24 = (iVar2 / 10) % 100;
        local_20 = 0;
        FUN_0040886c(*(byte **)(param_1 + 0x31c),&local_34,2,(int *)&local_8);
      }
      else {
        iVar4 = iVar2 - *(int *)(param_1 + 0x314);
        if (SBORROW4(iVar2,*(int *)(param_1 + 0x314))) {
          thunk_FUN_00402738(uVar1);
        }
        local_34 = iVar4 / 60000;
        local_30 = 0;
        local_2c = (iVar4 / 1000) % 0x3c;
        local_28 = 0;
        local_24 = (iVar4 / 10) % 100;
        local_20 = 0;
        FUN_0040886c(*(byte **)(param_1 + 0x31c),&local_34,2,(int *)&local_1c);
        FUN_00403d04((int *)&local_8,(undefined4 *)FUN_004639cc,local_1c);
      }
    }
    else if (param_5 == 3) {
      FUN_00403a3c((int *)&local_8);
    }
  }
  FUN_00451cf4(*(int *)(param_1 + 0x2f8),local_8,&local_18,'\0','\0');
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_004639b8;
  pcStack_48 = (code *)0x4639a8;
  FUN_00403a3c((int *)&local_1c);
  pcStack_48 = (code *)0x4639b0;
  FUN_00403a3c((int *)&local_8);
  return;
}


