
/* ==== TfrmHallOfFameBase.grdLapsDrawCell @ 004622d0 ==== 
 * signature: undefined TfrmHallOfFameBase.grdLapsDrawCell(void)
 * body: 004622d0-00462448
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHallOfFameBase_grdLapsDrawCell
               (int param_1,int *param_2,LONG *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  tagRECT *ptVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined1 *puStack_40;
  int iStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  tagRECT tStack_18;
  undefined *puStack_8;
  
  puStack_40 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  ptVar2 = &tStack_18;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  puStack_44 = &UNK_00462449;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  FUN_00403a2c((int *)&puStack_8);
  iVar1 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x314) + 4));
  if (param_4 < iVar1) {
    iVar1 = FUN_0044d0ec(*(int *)(param_1 + 0x314),param_4);
    if (*(char *)(iVar1 + 0x2c) == '\0') {
      TFont_set_Color((int *)param_2[3],*(int *)(*(int *)(*(int *)(param_1 + 0x2f4) + 0x58) + 0x14),
                      extraout_ECX);
    }
    else {
      TFont_set_Color((int *)param_2[3],*(int *)(*(int *)(*(int *)(param_1 + 0x2f4) + 0x140) + 0x14)
                      ,extraout_ECX);
    }
    if (param_5 == 0) {
      iVar1 = FUN_0044d0ec(*(int *)(param_1 + 0x314),param_4);
      FUN_00403c4c((int *)&puStack_8,(byte *)(iVar1 + 4));
    }
    else if (param_5 == 1) {
      iVar1 = FUN_0044d0ec(*(int *)(param_1 + 0x314),param_4);
      iVar1 = FUN_0044ce64(iVar1,extraout_EDX);
      FUN_004175a8(param_2,tStack_18.left,tStack_18.top,*(int **)(iVar1 + 0x98));
    }
    else if (param_5 == 2) {
      iVar1 = FUN_0044d0ec(*(int *)(param_1 + 0x314),param_4);
      iVar1 = *(int *)(iVar1 + 0x28);
      iStack_30 = iVar1 / 60000;
      uStack_2c = 0;
      iStack_28 = (iVar1 / 1000) % 0x3c;
      uStack_24 = 0;
      iStack_20 = (iVar1 / 10) % 100;
      uStack_1c = 0;
      FUN_0040885c(*(undefined4 *)(param_1 + 800),&iStack_30,2,&puStack_8);
    }
  }
  FUN_004518ec(*(int *)(param_1 + 0x2f4),puStack_8,&tStack_18,'\0','\0');
  *in_FS_OFFSET = uStack_48;
  puStack_40 = &UNK_00462450;
  puStack_44 = (undefined *)0x462448;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


