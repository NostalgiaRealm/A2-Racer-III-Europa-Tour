
/* ==== TfrmControlsMenu.grdKeysDrawCell @ 00458a84 ==== 
 * signature: undefined TfrmControlsMenu.grdKeysDrawCell(void)
 * body: 00458a84-00458c10
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmControlsMenu_grdKeysDrawCell
               (int param_1,int param_2,LONG *param_3,int param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  tagRECT *ptVar3;
  undefined4 *in_FS_OFFSET;
  char **ppcVar4;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  tagRECT tStack_20;
  byte bStack_d;
  char *pcStack_c;
  int iStack_8;
  
  puStack_30 = &stack0xfffffffc;
  pcStack_c = (char *)0x0;
  ptVar3 = &tStack_20;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar3->left = *param_3;
    param_3 = param_3 + 1;
    ptVar3 = (tagRECT *)&ptVar3->top;
  }
  puStack_34 = &UNK_00458c11;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  if ((1 < param_5) && (param_5 - 2 < 2)) {
    param_4 = param_4 + 4;
  }
  iStack_8 = param_2;
  if (6 < param_4) goto LAB_00458bfb;
  bStack_d = (byte)param_4;
  FUN_00403a2c((int *)&pcStack_c);
  if (param_5 == 0) {
LAB_00458af1:
    FUN_00403ac4((int *)&pcStack_c,*(int *)(param_1 + 0x644 + (uint)bStack_d * 4));
  }
  else if (param_5 == 1) {
LAB_00458b07:
    FUN_004587fc(param_1,*(undefined4 *)(param_1 + 0x660 + (uint)bStack_d * 4),&pcStack_c);
    iVar2 = FUN_00403f34("Numeric Keypad",pcStack_c);
    if (0 < iVar2) {
      ppcVar4 = &pcStack_c;
      iVar2 = FUN_00403ca8((int)pcStack_c);
      FUN_00403eac((int)pcStack_c,1,iVar2 - 0x10,(int *)ppcVar4);
      FUN_00403cb0((int *)&pcStack_c,(undefined4 *)&UNK_00458c44);
    }
  }
  else {
    if (param_5 == 2) goto LAB_00458af1;
    if (param_5 == 3) goto LAB_00458b07;
  }
  if (bStack_d == *(byte *)(param_1 + 0x67d)) {
    cVar1 = *(char *)(param_1 + 0x67c);
    if (cVar1 == '\0') {
      TCanvas_set_Font(iStack_8);
    }
    else if (cVar1 == '\x01') {
      TCanvas_set_Font(iStack_8);
      TFont_set_Size(*(int **)(iStack_8 + 0xc),9);
    }
    else if (cVar1 == '\x02') {
      TCanvas_set_Font(iStack_8);
      TFont_set_Size(*(int **)(iStack_8 + 0xc),9);
    }
  }
  else {
    TCanvas_set_Font(iStack_8);
  }
  FUN_004518ec(*(int *)(param_1 + 0x30c),pcStack_c,&tStack_20,'\x01','\0');
LAB_00458bfb:
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_00458c18;
  puStack_34 = (undefined *)0x458c10;
  FUN_00403a2c((int *)&pcStack_c);
  return;
}


