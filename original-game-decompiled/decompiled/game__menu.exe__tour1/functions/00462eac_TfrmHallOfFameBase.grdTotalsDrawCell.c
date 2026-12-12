
/* ==== TfrmHallOfFameBase.grdTotalsDrawCell @ 00462eac ==== 
 * signature: undefined __register TfrmHallOfFameBase.grdTotalsDrawCell(int param_1, int * param_2, LONG * param_3, int param_4, int param_5)
 * body: 00462eac-00463024
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHallOfFameBase_grdTotalsDrawCell
               (int param_1,int *param_2,LONG *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  tagRECT *ptVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_30;
  undefined1 local_2c;
  int local_28;
  undefined1 local_24;
  int local_20;
  undefined1 local_1c;
  tagRECT local_18;
  undefined *local_8;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  ptVar2 = &local_18;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_3;
    param_3 = param_3 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  pcStack_44 = thunk_FUN_004034e0;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  FUN_00403a3c((int *)&local_8);
  iVar1 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x314) + 8));
  if (param_4 < iVar1) {
    iVar1 = FUN_0044d2c4(*(int *)(param_1 + 0x314),param_4);
    if (*(char *)(iVar1 + 0x2c) == '\0') {
      TFont_set_Color((int *)param_2[3],*(int *)(*(int *)(*(int *)(param_1 + 0x2f4) + 0x58) + 0x14),
                      extraout_ECX);
    }
    else {
      TFont_set_Color((int *)param_2[3],*(int *)(*(int *)(*(int *)(param_1 + 0x2f4) + 0x140) + 0x14)
                      ,extraout_ECX);
    }
    if (param_5 == 0) {
      iVar1 = FUN_0044d2c4(*(int *)(param_1 + 0x314),param_4);
      FUN_00403c5c((int *)&local_8,(byte *)(iVar1 + 4));
    }
    else if (param_5 == 1) {
      iVar1 = FUN_0044d2c4(*(int *)(param_1 + 0x314),param_4);
      iVar1 = FUN_0044cff8(iVar1,extraout_EDX);
      FUN_004175b8(param_2,local_18.left,local_18.top,*(int **)(iVar1 + 0x98));
    }
    else if (param_5 == 2) {
      iVar1 = FUN_0044d2c4(*(int *)(param_1 + 0x314),param_4);
      iVar1 = *(int *)(iVar1 + 0x28);
      local_30 = iVar1 / 60000;
      local_2c = 0;
      local_28 = (iVar1 / 1000) % 0x3c;
      local_24 = 0;
      local_20 = (iVar1 / 10) % 100;
      local_1c = 0;
      FUN_0040886c(*(byte **)(param_1 + 800),&local_30,2,(int *)&local_8);
    }
  }
  FUN_00451cf4(*(int *)(param_1 + 0x2f8),local_8,&local_18,'\0','\0');
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0046302c;
  pcStack_44 = (code *)0x463024;
  FUN_00403a3c((int *)&local_8);
  return;
}


