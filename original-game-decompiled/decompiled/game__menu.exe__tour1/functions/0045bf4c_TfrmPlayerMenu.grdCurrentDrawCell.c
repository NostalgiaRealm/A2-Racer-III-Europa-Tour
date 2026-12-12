
/* ==== TfrmPlayerMenu.grdCurrentDrawCell @ 0045bf4c ==== 
 * signature: undefined TfrmPlayerMenu.grdCurrentDrawCell(void)
 * body: 0045bf4c-0045c0c1
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_grdCurrentDrawCell
               (int param_1,int *param_2,LONG *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int extraout_EDX_03;
  tagRECT *ptVar4;
  undefined4 *in_FS_OFFSET;
  int *piVar5;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined1 *puStack_54;
  byte abStack_40 [36];
  tagRECT tStack_1c;
  uint uStack_c;
  undefined *puStack_8;
  
  puStack_54 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  ptVar4 = &tStack_1c;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    ptVar4->left = *param_3;
    param_3 = param_3 + 1;
    ptVar4 = (tagRECT *)&ptVar4->top;
  }
  puStack_58 = &UNK_0045c0c2;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  if (*(int *)PTR_DAT_004750ac != 0) {
    TCanvas_set_Font((int)param_2);
    if (param_5 == 0) {
      FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_40);
      FUN_00403c5c((int *)&puStack_8,abStack_40);
    }
    else if (param_5 == 1) {
      uVar1 = FUN_0046d2a0(*(int *)PTR_DAT_004750ac);
      FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,uVar1,(int *)&puStack_8);
    }
    else if ((param_5 == 2) &&
            (iVar3 = FUN_00448198(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c) + 4)),
            0 < iVar3)) {
      iVar3 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
      iVar3 = FUN_0046b45c(iVar3,extraout_EDX);
      uVar2 = (**(code **)(**(int **)(iVar3 + 0x98) + 0x2c))();
      iVar3 = tStack_1c.right - tStack_1c.left;
      if (SBORROW4(tStack_1c.right,tStack_1c.left)) {
        uVar2 = thunk_FUN_00402738(uVar2);
        iVar3 = extraout_EDX_00;
      }
      if (SBORROW4(iVar3,uVar2)) {
        thunk_FUN_00402738(uVar2);
      }
      uStack_c = FUN_004029b8();
      if ((int)uStack_c >> 0x1f != extraout_EDX_01) {
        uStack_c = thunk_FUN_00402738(uStack_c);
      }
      iVar3 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
      iVar3 = FUN_0046b45c(iVar3,extraout_EDX_02);
      piVar5 = *(int **)(iVar3 + 0x98);
      iVar3 = uStack_c + 0x18;
      if (SCARRY4(uStack_c,0x18)) {
        thunk_FUN_00402738((uint)piVar5);
        iVar3 = extraout_EDX_03;
      }
      FUN_004175b8(param_2,iVar3,tStack_1c.top,piVar5);
    }
    FUN_00451cf4(*(int *)(param_1 + 0x30c),puStack_8,&tStack_1c,'\x01','\0');
  }
  *in_FS_OFFSET = uStack_5c;
  puStack_54 = &UNK_0045c0c9;
  puStack_58 = (undefined *)0x45c0c1;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


