
/* ==== TfrmPlayerMenu.grdCurrentDrawCell @ 0045b858 ==== 
 * signature: undefined TfrmPlayerMenu.grdCurrentDrawCell(void)
 * body: 0045b858-0045b9a6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_grdCurrentDrawCell
               (int param_1,int *param_2,LONG *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  tagRECT *ptVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined1 *puStack_54;
  byte abStack_40 [36];
  tagRECT tStack_1c;
  int iStack_c;
  undefined *puStack_8;
  
  puStack_54 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  ptVar3 = &tStack_1c;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar3->left = *param_3;
    param_3 = param_3 + 1;
    ptVar3 = (tagRECT *)&ptVar3->top;
  }
  puStack_58 = &UNK_0045b9a7;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  if (*(int *)PTR_DAT_004740ac != 0) {
    TCanvas_set_Font((int)param_2);
    if (param_5 == 0) {
      FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_40);
      FUN_00403c4c((int *)&puStack_8,abStack_40);
    }
    else if (param_5 == 1) {
      uVar1 = FUN_0046c544(*(int *)PTR_DAT_004740ac);
      FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,uVar1,(int *)&puStack_8);
    }
    else if ((param_5 == 2) &&
            (iVar2 = FUN_0044814c(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c) + 4)),
            0 < iVar2)) {
      iVar2 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
      iVar2 = FUN_0046a798(iVar2,extraout_EDX);
      (**(code **)(**(int **)(iVar2 + 0x98) + 0x2c))();
      iStack_c = FUN_004029b8();
      iVar2 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
      iVar2 = FUN_0046a798(iVar2,extraout_EDX_00);
      FUN_004175a8(param_2,iStack_c + 0x18,tStack_1c.top,*(int **)(iVar2 + 0x98));
    }
    FUN_004518ec(*(int *)(param_1 + 0x30c),puStack_8,&tStack_1c,'\x01','\0');
  }
  *in_FS_OFFSET = uStack_5c;
  puStack_54 = &UNK_0045b9ae;
  puStack_58 = (undefined *)0x45b9a6;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


