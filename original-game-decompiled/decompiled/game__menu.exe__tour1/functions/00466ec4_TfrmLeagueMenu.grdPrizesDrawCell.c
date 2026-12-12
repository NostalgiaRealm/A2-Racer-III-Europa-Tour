
/* ==== TfrmLeagueMenu.grdPrizesDrawCell @ 00466ec4 ==== 
 * signature: undefined __register TfrmLeagueMenu.grdPrizesDrawCell(int param_1, undefined4 param_2, LONG * param_3, int param_4, int param_5)
 * body: 00466ec4-00466f69
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueMenu_grdPrizesDrawCell
               (int param_1,undefined4 param_2,LONG *param_3,int param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **extraout_EDX;
  undefined **ppuVar5;
  char cVar6;
  tagRECT *ptVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  tagRECT local_18;
  undefined *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  cVar6 = '\0';
  local_8 = (undefined *)0x0;
  ptVar7 = &local_18;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    ptVar7->left = *param_3;
    param_3 = param_3 + 1;
    ptVar7 = (tagRECT *)&ptVar7->top;
  }
  pcStack_2c = thunk_FUN_004034e0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if (param_5 == 0) {
    cVar6 = '\0';
    ppuVar5 = &local_8;
    uVar2 = param_4 + 1;
    pcVar1 = (code *)&stack0xfffffffc;
    if (SCARRY4(param_4,1)) {
      uVar2 = thunk_FUN_00402738(uVar2);
      ppuVar5 = extraout_EDX;
      pcVar1 = pcStack_28;
    }
    pcStack_28 = pcVar1;
    FUN_00407bd8(uVar2,(int *)ppuVar5);
  }
  else {
    pcStack_28 = (code *)&stack0xfffffffc;
    if (param_5 == 1) {
      cVar6 = '\x02';
      pcStack_28 = (code *)&stack0xfffffffc;
      iVar4 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                           CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(param_1 + 0x340)));
      uVar3 = FUN_004707c0(iVar4,param_4);
      FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,uVar3,(int *)&local_8);
    }
  }
  FUN_00451cf4(*(int *)(param_1 + 0x328),local_8,&local_18,'\x01',cVar6);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00466f71;
  pcStack_2c = (code *)0x466f69;
  FUN_00403a3c((int *)&local_8);
  return;
}


