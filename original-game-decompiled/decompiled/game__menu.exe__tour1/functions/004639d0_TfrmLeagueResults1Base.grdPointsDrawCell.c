
/* ==== TfrmLeagueResults1Base.grdPointsDrawCell @ 004639d0 ==== 
 * signature: undefined TfrmLeagueResults1Base.grdPointsDrawCell(void)
 * body: 004639d0-00463b06
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_grdPointsDrawCell
               (int param_1,int *param_2,LONG *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined **extraout_EDX;
  undefined **ppuVar3;
  undefined4 extraout_EDX_00;
  char cVar4;
  tagRECT *ptVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  tagRECT tStack_1c;
  undefined *puStack_c;
  int *piStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  cVar4 = '\0';
  puStack_c = (undefined *)0x0;
  ptVar5 = &tStack_1c;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar5->left = *param_3;
    param_3 = param_3 + 1;
    ptVar5 = (tagRECT *)&ptVar5->top;
  }
  pcStack_30 = thunk_FUN_004034e0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  piStack_8 = param_2;
  FUN_00403a3c((int *)&puStack_c);
  iVar2 = FUN_00448198(*(int *)(param_1 + 0x30c));
  if (param_4 < iVar2) {
    cVar4 = '\0';
    iVar2 = FUN_00463498(param_1,param_4);
    if (*(char *)(iVar2 + 10) == '\0') {
      TFont_set_Color((int *)piStack_8[3],
                      *(int *)(*(int *)(*(int *)(param_1 + 0x2fc) + 0x58) + 0x14),extraout_ECX);
    }
    else {
      TFont_set_Color((int *)piStack_8[3],
                      *(int *)(*(int *)(*(int *)(param_1 + 0x2fc) + 0x140) + 0x14),extraout_ECX);
    }
    if (param_5 == 0) {
      ppuVar3 = &puStack_c;
      uVar1 = param_4 + 1;
      if (SCARRY4(param_4,1)) {
        uVar1 = thunk_FUN_00402738(uVar1);
        ppuVar3 = extraout_EDX;
      }
      FUN_00407bd8(uVar1,(int *)ppuVar3);
    }
    else if (param_5 == 1) {
      iVar2 = FUN_00463498(param_1,param_4);
      uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(iVar2 + 9));
      iVar2 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                           CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                    *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4)))
      ;
      iVar2 = FUN_004707e4(iVar2,uVar1);
      FUN_004175b8(piStack_8,tStack_1c.left,tStack_1c.top,*(int **)(iVar2 + 0x98));
    }
    else if (param_5 == 2) {
      iVar2 = FUN_00463498(param_1,param_4);
      FUN_00407bd8(*(undefined4 *)(iVar2 + 4),(int *)&puStack_c);
      cVar4 = '\x02';
    }
  }
  FUN_00451cf4(*(int *)(param_1 + 0x2fc),puStack_c,&tStack_1c,'\0',cVar4);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00463b0e;
  pcStack_30 = (code *)0x463b06;
  FUN_00403a3c((int *)&puStack_c);
  return;
}


