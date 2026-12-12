
/* ==== TfrmLeagueResults2Base.grdPlayerTimesDrawCell @ 0045f97c ==== 
 * signature: undefined TfrmLeagueResults2Base.grdPlayerTimesDrawCell(void)
 * body: 0045f97c-0045fb71
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Base_grdPlayerTimesDrawCell
               (int param_1,int param_2,LONG *param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *extraout_EDX;
  int *piVar4;
  char cVar5;
  tagRECT *ptVar6;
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
  cVar5 = '\0';
  iStack_1c = 0;
  puStack_8 = (undefined *)0x0;
  ptVar6 = &tStack_18;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    ptVar6->left = *param_3;
    param_3 = param_3 + 1;
    ptVar6 = (tagRECT *)&ptVar6->top;
  }
  puStack_48 = &UNK_0045fb72;
  iStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c;
  if (param_5 == 0) {
    cVar5 = '\0';
    TCanvas_set_Font(param_2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x2f8) + 0x120);
    uVar1 = iVar3 - 1;
    if (SBORROW4(iVar3,1)) {
      uVar1 = thunk_FUN_00402738(uVar1);
    }
    if (param_4 == uVar1) {
      FUN_00403ad4((int *)&puStack_8,*(int *)(PTR_DAT_00474f60 + 0x10c));
    }
    else {
      piVar4 = &iStack_1c;
      uVar1 = param_4 + 1;
      if (SCARRY4(param_4,1)) {
        uVar1 = thunk_FUN_00402738(uVar1);
        piVar4 = extraout_EDX;
      }
      FUN_00407bd8(uVar1,piVar4);
      iStack_58 = iStack_1c;
      FUN_00403d78((int *)&puStack_8,3);
    }
  }
  else {
    puStack_44 = &stack0xfffffffc;
    if (param_5 == 1) {
      cVar5 = '\x02';
      puStack_44 = &stack0xfffffffc;
      TCanvas_set_Font(param_2);
      iVar3 = *(int *)(*(int *)(param_1 + 0x2f8) + 0x120);
      uVar1 = iVar3 - 1;
      if (SBORROW4(iVar3,1)) {
        uVar1 = thunk_FUN_00402738(uVar1);
      }
      if (param_4 == uVar1) {
        iVar3 = *(int *)(param_1 + 0x30c);
        iStack_34 = iVar3 / 60000;
        uStack_30 = 0;
        iStack_2c = (iVar3 / 1000) % 0x3c;
        uStack_28 = 0;
        iStack_24 = (iVar3 / 10) % 100;
        uStack_20 = 0;
        FUN_0040886c(*(byte **)(param_1 + 0x318),&iStack_34,2,(int *)&puStack_8);
      }
      else {
        uVar2 = FUN_0046c650(*(int *)(param_1 + 0x31c),*(int *)(param_1 + 0x304));
        iVar3 = FUN_0046c398(uVar2,param_4);
        iStack_34 = iVar3 / 60000;
        uStack_30 = 0;
        iStack_2c = (iVar3 / 1000) % 0x3c;
        uStack_28 = 0;
        iStack_24 = (iVar3 / 10) % 100;
        uStack_20 = 0;
        FUN_0040886c(*(byte **)(param_1 + 0x318),&iStack_34,2,(int *)&puStack_8);
      }
    }
  }
  FUN_00451cf4(*(int *)(param_1 + 0x2f8),puStack_8,&tStack_18,'\0',cVar5);
  *in_FS_OFFSET = iStack_58;
  FUN_00403a3c(&iStack_1c);
  FUN_00403a3c((int *)&puStack_8);
  return;
}


