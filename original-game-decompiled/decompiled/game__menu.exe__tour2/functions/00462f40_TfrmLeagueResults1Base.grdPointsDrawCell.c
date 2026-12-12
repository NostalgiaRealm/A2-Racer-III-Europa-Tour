
/* ==== TfrmLeagueResults1Base.grdPointsDrawCell @ 00462f40 ==== 
 * signature: undefined TfrmLeagueResults1Base.grdPointsDrawCell(void)
 * body: 00462f40-0046306d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_grdPointsDrawCell
               (int param_1,int *param_2,LONG *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  char cVar3;
  tagRECT *ptVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  tagRECT tStack_1c;
  undefined *puStack_c;
  int *piStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  cVar3 = '\0';
  puStack_c = (undefined *)0x0;
  ptVar4 = &tStack_1c;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar4->left = *param_3;
    param_3 = param_3 + 1;
    ptVar4 = (tagRECT *)&ptVar4->top;
  }
  pcStack_30 = thunk_FUN_004034d0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  piStack_8 = param_2;
  FUN_00403a2c((int *)&puStack_c);
  iVar2 = FUN_0044814c(*(int *)(param_1 + 0x30c));
  if (param_4 < iVar2) {
    cVar3 = '\0';
    iVar2 = FUN_00462a38(param_1,param_4);
    if (*(char *)(iVar2 + 10) == '\0') {
      TFont_set_Color((int *)piStack_8[3],
                      *(int *)(*(int *)(*(int *)(param_1 + 0x2fc) + 0x58) + 0x14),extraout_ECX);
    }
    else {
      TFont_set_Color((int *)piStack_8[3],
                      *(int *)(*(int *)(*(int *)(param_1 + 0x2fc) + 0x140) + 0x14),extraout_ECX);
    }
    if (param_5 == 0) {
      FUN_00407bc8(param_4 + 1,(int *)&puStack_c);
    }
    else if (param_5 == 1) {
      iVar2 = FUN_00462a38(param_1,param_4);
      uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(iVar2 + 9));
      iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                           CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4)))
      ;
      iVar2 = FUN_0046fa74(iVar2,uVar1);
      FUN_004175a8(piStack_8,tStack_1c.left,tStack_1c.top,*(int **)(iVar2 + 0x98));
    }
    else if (param_5 == 2) {
      iVar2 = FUN_00462a38(param_1,param_4);
      FUN_00407bc8(*(undefined4 *)(iVar2 + 4),(int *)&puStack_c);
      cVar3 = '\x02';
    }
  }
  FUN_004518ec(*(int *)(param_1 + 0x2fc),puStack_c,&tStack_1c,'\0',cVar3);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00463075;
  pcStack_30 = (code *)0x46306d;
  FUN_00403a2c((int *)&puStack_c);
  return;
}


