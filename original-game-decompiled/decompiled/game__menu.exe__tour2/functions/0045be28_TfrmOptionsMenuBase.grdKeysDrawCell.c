
/* ==== TfrmOptionsMenuBase.grdKeysDrawCell @ 0045be28 ==== 
 * signature: undefined TfrmOptionsMenuBase.grdKeysDrawCell(void)
 * body: 0045be28-0045bf4c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOptionsMenuBase_grdKeysDrawCell
               (int param_1,int param_2,LONG *param_3,int param_4,uint param_5)

{
  int iVar1;
  tagRECT *ptVar2;
  undefined4 *in_FS_OFFSET;
  char **ppcVar3;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  tagRECT tStack_1c;
  byte bStack_9;
  char *pcStack_8;
  
  puStack_2c = &stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  ptVar2 = &tStack_1c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  puStack_30 = &UNK_0045bf4d;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  if ((1 < param_5) && (param_5 - 2 < 2)) {
    param_4 = param_4 + 4;
  }
  if (6 < param_4) goto LAB_0045bf37;
  bStack_9 = (byte)param_4;
  FUN_00403a2c((int *)&pcStack_8);
  if (param_5 == 0) {
LAB_0045be97:
    FUN_00403ac4((int *)&pcStack_8,*(int *)(param_1 + 0x314 + (uint)bStack_9 * 4));
    TCanvas_set_Font(param_2);
  }
  else if (param_5 == 1) {
LAB_0045bebd:
    TCanvas_set_Font(param_2);
    FUN_0045bf88(param_1,*(undefined4 *)(param_1 + 0x330 + (uint)bStack_9 * 4),&pcStack_8);
    iVar1 = FUN_00403f34("Numeric Keypad",pcStack_8);
    if (0 < iVar1) {
      ppcVar3 = &pcStack_8;
      iVar1 = FUN_00403ca8((int)pcStack_8);
      FUN_00403eac((int)pcStack_8,1,iVar1 - 0x10,(int *)ppcVar3);
      FUN_00403cb0((int *)&pcStack_8,(undefined4 *)&UNK_0045bf80);
    }
  }
  else {
    if (param_5 == 2) goto LAB_0045be97;
    if (param_5 == 3) goto LAB_0045bebd;
  }
  FUN_004518ec(*(int *)(param_1 + 0x2f8),pcStack_8,&tStack_1c,'\x01','\0');
LAB_0045bf37:
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_0045bf54;
  puStack_30 = (undefined *)0x45bf4c;
  FUN_00403a2c((int *)&pcStack_8);
  return;
}


