
/* ==== TfrmOptionsMenuBase.grdKeysDrawCell @ 0045c544 ==== 
 * signature: undefined TfrmOptionsMenuBase.grdKeysDrawCell(void)
 * body: 0045c544-0045c678
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOptionsMenuBase_grdKeysDrawCell
               (int param_1,int param_2,LONG *param_3,uint param_4,uint param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_ECX;
  tagRECT *ptVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  char **ppcVar7;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  tagRECT tStack_1c;
  byte bStack_9;
  char *pcStack_8;
  
  puStack_2c = &stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  ptVar5 = &tStack_1c;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    ptVar5->left = *param_3;
    param_3 = param_3 + 1;
    ptVar5 = (tagRECT *)&ptVar5->top;
  }
  puStack_30 = &UNK_0045c679;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puVar1 = &stack0xfffffffc;
  if (((1 < param_5) && (puVar1 = &stack0xfffffffc, param_5 - 2 < 2)) &&
     (bVar6 = SCARRY4(param_4,4), param_4 = param_4 + 4, puVar1 = &stack0xfffffffc, bVar6)) {
    param_4 = thunk_FUN_00402738(param_4);
    puVar1 = puStack_2c;
  }
  puStack_2c = puVar1;
  if (6 < (int)param_4) goto LAB_0045c663;
  bStack_9 = (byte)param_4;
  FUN_00403a3c((int *)&pcStack_8);
  if (param_5 == 0) {
LAB_0045c5bc:
    FUN_00403ad4((int *)&pcStack_8,*(int *)(param_1 + 0x314 + (uint)bStack_9 * 4));
    TCanvas_set_Font(param_2);
  }
  else if (param_5 == 1) {
LAB_0045c5e2:
    TCanvas_set_Font(param_2);
    FUN_0045c6b4(param_1,*(undefined4 *)(param_1 + 0x330 + (uint)bStack_9 * 4),&pcStack_8);
    iVar3 = FUN_00403f44("Numeric Keypad",pcStack_8);
    if (0 < iVar3) {
      ppcVar7 = &pcStack_8;
      uVar2 = FUN_00403cb8((int)pcStack_8);
      uVar4 = uVar2 - 0x10;
      if (SBORROW4(uVar2,0x10)) {
        thunk_FUN_00402738(uVar2);
        uVar4 = extraout_ECX;
      }
      FUN_00403ebc((int)pcStack_8,1,uVar4,(int *)ppcVar7);
      FUN_00403cc0((int *)&pcStack_8,(undefined4 *)&UNK_0045c6ac);
    }
  }
  else {
    if (param_5 == 2) goto LAB_0045c5bc;
    if (param_5 == 3) goto LAB_0045c5e2;
  }
  FUN_00451cf4(*(int *)(param_1 + 0x2f8),pcStack_8,&tStack_1c,'\x01','\0');
LAB_0045c663:
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_0045c680;
  puStack_30 = (undefined *)0x45c678;
  FUN_00403a3c((int *)&pcStack_8);
  return;
}


