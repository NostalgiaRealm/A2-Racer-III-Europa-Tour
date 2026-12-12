
/* ==== TfrmControlsMenu.grdKeysDrawCell @ 00459078 ==== 
 * signature: undefined TfrmControlsMenu.grdKeysDrawCell(void)
 * body: 00459078-00459214
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmControlsMenu_grdKeysDrawCell
               (uint param_1,int param_2,LONG *param_3,uint param_4,uint param_5)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_ECX;
  tagRECT *ptVar6;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  char **ppcVar8;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  tagRECT tStack_20;
  byte bStack_d;
  char *pcStack_c;
  int iStack_8;
  
  puStack_30 = &stack0xfffffffc;
  pcStack_c = (char *)0x0;
  ptVar6 = &tStack_20;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    ptVar6->left = *param_3;
    param_3 = param_3 + 1;
    ptVar6 = (tagRECT *)&ptVar6->top;
  }
  puStack_34 = &UNK_00459215;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puVar2 = &stack0xfffffffc;
  iStack_8 = param_2;
  if (((1 < param_5) && (puVar2 = &stack0xfffffffc, param_5 - 2 < 2)) &&
     (bVar7 = SCARRY4(param_4,4), param_4 = param_4 + 4, puVar2 = &stack0xfffffffc, bVar7)) {
    param_4 = thunk_FUN_00402738(param_4);
    puVar2 = puStack_30;
  }
  puStack_30 = puVar2;
  if (6 < (int)param_4) goto LAB_004591ff;
  bStack_d = (byte)param_4;
  FUN_00403a3c((int *)&pcStack_c);
  if (param_5 == 0) {
LAB_004590ee:
    FUN_00403ad4((int *)&pcStack_c,*(int *)(param_1 + 0x644 + (uint)bStack_d * 4));
  }
  else if (param_5 == 1) {
LAB_00459104:
    FUN_00458de4(param_1,*(int *)(param_1 + 0x660 + (uint)bStack_d * 4),(int *)&pcStack_c);
    iVar4 = FUN_00403f44("Numeric Keypad",pcStack_c);
    if (0 < iVar4) {
      ppcVar8 = &pcStack_c;
      uVar3 = FUN_00403cb8((int)pcStack_c);
      uVar5 = uVar3 - 0x10;
      if (SBORROW4(uVar3,0x10)) {
        thunk_FUN_00402738(uVar3);
        uVar5 = extraout_ECX;
      }
      FUN_00403ebc((int)pcStack_c,1,uVar5,(int *)ppcVar8);
      FUN_00403cc0((int *)&pcStack_c,(undefined4 *)&UNK_00459248);
    }
  }
  else {
    if (param_5 == 2) goto LAB_004590ee;
    if (param_5 == 3) goto LAB_00459104;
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
  FUN_00451cf4(*(int *)(param_1 + 0x30c),pcStack_c,&tStack_20,'\x01','\0');
LAB_004591ff:
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_0045921c;
  puStack_34 = (undefined *)0x459214;
  FUN_00403a3c((int *)&pcStack_c);
  return;
}


