
/* ==== TfrmPlayerMenu.grdSaveGamesDrawCell @ 0045b8d8 ==== 
 * signature: undefined TfrmPlayerMenu.grdSaveGamesDrawCell(void)
 * body: 0045b8d8-0045ba61
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_grdSaveGamesDrawCell
               (int param_1,int *param_2,LONG *param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  undefined4 extraout_EDX_04;
  char cVar4;
  tagRECT *ptVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  tagRECT tStack_20;
  uint uStack_10;
  undefined *puStack_c;
  int *piStack_8;
  
  puStack_34 = &stack0xfffffffc;
  cVar4 = '\0';
  puStack_c = (undefined *)0x0;
  ptVar5 = &tStack_20;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    ptVar5->left = *param_3;
    param_3 = param_3 + 1;
    ptVar5 = (tagRECT *)&ptVar5->top;
  }
  puStack_38 = &UNK_0045ba62;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  piStack_8 = param_2;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  if (param_4 < iVar3) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x18))(*(int **)(param_1 + 0x32c),param_4);
    if (param_5 == 0) {
      FUN_00403c5c((int *)&puStack_c,(byte *)(iVar3 + 4));
      cVar4 = '\0';
    }
    else if (param_5 == 1) {
      FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,*(undefined4 *)(iVar3 + 0x28),(int *)&puStack_c);
      cVar4 = '\x02';
    }
    else if (param_5 == 2) {
      iVar1 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                           CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(iVar3 + 0x2c)));
      iVar1 = FUN_004707e4(iVar1,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                          *(undefined1 *)(iVar3 + 0x2d)));
      uVar2 = (**(code **)(**(int **)(iVar1 + 0x98) + 0x2c))();
      iVar1 = tStack_20.right - tStack_20.left;
      if (SBORROW4(tStack_20.right,tStack_20.left)) {
        uVar2 = thunk_FUN_00402738(uVar2);
        iVar1 = extraout_EDX_01;
      }
      if (SBORROW4(iVar1,uVar2)) {
        thunk_FUN_00402738(uVar2);
      }
      uStack_10 = FUN_004029b8();
      iVar1 = extraout_EDX_02;
      if ((int)uStack_10 >> 0x1f != extraout_EDX_02) {
        uStack_10 = thunk_FUN_00402738(uStack_10);
        iVar1 = extraout_EDX_03;
      }
      iVar1 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                           CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar3 + 0x2c)));
      iVar3 = FUN_004707e4(iVar1,CONCAT31((int3)((uint)extraout_EDX_04 >> 8),
                                          *(undefined1 *)(iVar3 + 0x2d)));
      FUN_004175b8(piStack_8,uStack_10,tStack_20.top,*(int **)(iVar3 + 0x98));
    }
    else if (param_5 == 3) {
      FUN_00409a24((int *)&puStack_c,extraout_EDX,extraout_ECX);
      cVar4 = '\x02';
    }
    if (param_6 == '\0') {
      TCanvas_set_Font((int)piStack_8);
    }
    else {
      TCanvas_set_Font((int)piStack_8);
    }
    FUN_00451cf4(*(int *)(param_1 + 0x300),puStack_c,&tStack_20,'\x01',cVar4);
  }
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &UNK_0045ba69;
  puStack_38 = (undefined *)0x45ba61;
  FUN_00403a3c((int *)&puStack_c);
  return;
}


