
/* ==== TfrmLeagueResults2Base.grdPlayerTimesDrawCell @ 0045f108 ==== 
 * signature: undefined TfrmLeagueResults2Base.grdPlayerTimesDrawCell(void)
 * body: 0045f108-0045f2de
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Base_grdPlayerTimesDrawCell
               (int param_1,int param_2,LONG *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  tagRECT *ptVar4;
  int *in_FS_OFFSET;
  int iStack_58;
  int iStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  int iStack_34;
  undefined1 uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  int iStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  tagRECT tStack_18;
  undefined *puStack_8;
  
  puStack_44 = &stack0xfffffffc;
  cVar3 = '\0';
  iStack_1c = 0;
  puStack_8 = (undefined *)0x0;
  ptVar4 = &tStack_18;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar4->left = *param_3;
    param_3 = param_3 + 1;
    ptVar4 = (tagRECT *)&ptVar4->top;
  }
  puStack_48 = &UNK_0045f2df;
  iStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c;
  if (param_5 == 0) {
    cVar3 = '\0';
    TCanvas_set_Font(param_2);
    if (param_4 == *(int *)(*(int *)(param_1 + 0x2f8) + 0x120) + -1) {
      FUN_00403ac4((int *)&puStack_8,*(int *)(PTR_DAT_00473f60 + 0x10c));
    }
    else {
      FUN_00407bc8(param_4 + 1,&iStack_1c);
      iStack_58 = iStack_1c;
      FUN_00403d68((int *)&puStack_8,3);
    }
  }
  else {
    puStack_44 = &stack0xfffffffc;
    if (param_5 == 1) {
      cVar3 = '\x02';
      puStack_44 = &stack0xfffffffc;
      TCanvas_set_Font(param_2);
      if (param_4 == *(int *)(*(int *)(param_1 + 0x2f8) + 0x120) + -1) {
        iVar2 = *(int *)(param_1 + 0x30c);
        iStack_34 = iVar2 / 60000;
        uStack_30 = 0;
        iStack_2c = (iVar2 / 1000) % 0x3c;
        uStack_28 = 0;
        iStack_24 = (iVar2 / 10) % 100;
        uStack_20 = 0;
        FUN_0040885c(*(undefined4 *)(param_1 + 0x318),&iStack_34,2,&puStack_8);
      }
      else {
        uVar1 = FUN_0046b94c(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
        iVar2 = FUN_0046b694(uVar1,param_4);
        iStack_34 = iVar2 / 60000;
        uStack_30 = 0;
        iStack_2c = (iVar2 / 1000) % 0x3c;
        uStack_28 = 0;
        iStack_24 = (iVar2 / 10) % 100;
        uStack_20 = 0;
        FUN_0040885c(*(undefined4 *)(param_1 + 0x318),&iStack_34,2,&puStack_8);
      }
    }
  }
  FUN_004518ec(*(int *)(param_1 + 0x2f8),puStack_8,&tStack_18,'\0',cVar3);
  *in_FS_OFFSET = iStack_58;
  FUN_00403a2c(&iStack_1c);
  FUN_00403a2c((int *)&puStack_8);
  return;
}


