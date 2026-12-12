
/* ==== TfrmPlayerMenu.grdSaveGamesDrawCell @ 0045b218 ==== 
 * signature: undefined TfrmPlayerMenu.grdSaveGamesDrawCell(void)
 * body: 0045b218-0045b385
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_grdSaveGamesDrawCell
               (int param_1,int *param_2,LONG *param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  int iVar2;
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  char cVar3;
  tagRECT *ptVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  tagRECT tStack_20;
  int iStack_10;
  undefined *puStack_c;
  int *piStack_8;
  
  puStack_34 = &stack0xfffffffc;
  cVar3 = '\0';
  puStack_c = (undefined *)0x0;
  ptVar4 = &tStack_20;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar4->left = *param_3;
    param_3 = param_3 + 1;
    ptVar4 = (tagRECT *)&ptVar4->top;
  }
  puStack_38 = &UNK_0045b386;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  piStack_8 = param_2;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  if (param_4 < iVar2) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x18))(*(int **)(param_1 + 0x32c),param_4);
    if (param_5 == 0) {
      FUN_00403c4c((int *)&puStack_c,(byte *)(iVar2 + 4));
      cVar3 = '\0';
    }
    else if (param_5 == 1) {
      FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(iVar2 + 0x28),(int *)&puStack_c);
      cVar3 = '\x02';
    }
    else if (param_5 == 2) {
      iVar1 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                           CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(iVar2 + 0x2c)));
      iVar1 = FUN_0046fa74(iVar1,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                          *(undefined1 *)(iVar2 + 0x2d)));
      (**(code **)(**(int **)(iVar1 + 0x98) + 0x2c))();
      iStack_10 = FUN_004029b8();
      iVar1 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                           CONCAT31((int3)((uint)extraout_EDX_01 >> 8),*(undefined1 *)(iVar2 + 0x2c)
                                   ));
      iVar2 = FUN_0046fa74(iVar1,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),
                                          *(undefined1 *)(iVar2 + 0x2d)));
      FUN_004175a8(piStack_8,iStack_10,tStack_20.top,*(int **)(iVar2 + 0x98));
    }
    else if (param_5 == 3) {
      FUN_00409a14((int *)&puStack_c,extraout_EDX,extraout_ECX);
      cVar3 = '\x02';
    }
    if (param_6 == '\0') {
      TCanvas_set_Font((int)piStack_8);
    }
    else {
      TCanvas_set_Font((int)piStack_8);
    }
    FUN_004518ec(*(int *)(param_1 + 0x300),puStack_c,&tStack_20,'\x01',cVar3);
  }
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &UNK_0045b38d;
  puStack_38 = (undefined *)0x45b385;
  FUN_00403a2c((int *)&puStack_c);
  return;
}


