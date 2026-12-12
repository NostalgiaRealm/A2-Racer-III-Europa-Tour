
/* ==== TfrmLeagueResults1Base.grdPositionsDrawCell @ 00462cf8 ==== 
 * signature: undefined __register TfrmLeagueResults1Base.grdPositionsDrawCell(int param_1, int * param_2, LONG * param_3, int param_4, int param_5)
 * body: 00462cf8-00462f20
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_grdPositionsDrawCell
               (int param_1,int *param_2,LONG *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  tagRECT *ptVar2;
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
  ptVar2 = &local_18;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  pcStack_48 = thunk_FUN_004034d0;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  FUN_00403a2c((int *)&local_8);
  iVar1 = FUN_0044814c(*(int *)(*(int *)(param_1 + 800) + 0x18));
  if (*(int *)(param_1 + 0x310) < iVar1) {
    iVar1 = FUN_0046b94c(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
    iVar1 = FUN_0046b6a0(iVar1,param_4);
    if (*(char *)(iVar1 + 4) == '\0') {
      TFont_set_Color((int *)param_2[3],*(int *)(*(int *)(*(int *)(param_1 + 0x2f8) + 0x58) + 0x14),
                      extraout_ECX);
    }
    else {
      TFont_set_Color((int *)param_2[3],*(int *)(*(int *)(*(int *)(param_1 + 0x2f8) + 0x140) + 0x14)
                      ,extraout_ECX);
    }
    if (param_5 == 0) {
      FUN_00407bc8(param_4 + 1,(int *)&local_8);
    }
    else if (param_5 == 1) {
      iVar1 = FUN_0046b94c(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
      iVar1 = FUN_0046b6a0(iVar1,param_4);
      iVar1 = FUN_0046b444(iVar1,extraout_EDX);
      FUN_004175a8(param_2,local_18.left,local_18.top,*(int **)(iVar1 + 0x98));
    }
    else if (param_5 == 2) {
      iVar1 = FUN_0046b94c(*(int *)(param_1 + 800),*(int *)(param_1 + 0x310));
      iVar1 = FUN_0046b6a0(iVar1,param_4);
      iVar1 = *(int *)(iVar1 + 0xc);
      if (param_4 < 1) {
        local_34 = iVar1 / 60000;
        local_30 = 0;
        local_2c = (iVar1 / 1000) % 0x3c;
        local_28 = 0;
        local_24 = (iVar1 / 10) % 100;
        local_20 = 0;
        FUN_0040885c(*(undefined4 *)(param_1 + 0x31c),&local_34,2,&local_8);
      }
      else {
        iVar1 = iVar1 - *(int *)(param_1 + 0x314);
        local_34 = iVar1 / 60000;
        local_30 = 0;
        local_2c = (iVar1 / 1000) % 0x3c;
        local_28 = 0;
        local_24 = (iVar1 / 10) % 100;
        local_20 = 0;
        FUN_0040885c(*(undefined4 *)(param_1 + 0x31c),&local_34,2,&local_1c);
        FUN_00403cf4((int *)&local_8,(undefined4 *)FUN_00462f3c,local_1c);
      }
    }
    else if (param_5 == 3) {
      FUN_00403a2c((int *)&local_8);
    }
  }
  FUN_004518ec(*(int *)(param_1 + 0x2f8),local_8,&local_18,'\0','\0');
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_00462f28;
  pcStack_48 = (code *)0x462f18;
  FUN_00403a2c((int *)&local_1c);
  pcStack_48 = (code *)0x462f20;
  FUN_00403a2c((int *)&local_8);
  return;
}


