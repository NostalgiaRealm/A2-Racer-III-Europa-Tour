
/* ==== TfrmLeagueMenu.grdPrizesDrawCell @ 004662f4 ==== 
 * signature: undefined __register TfrmLeagueMenu.grdPrizesDrawCell(int param_1, undefined4 param_2, LONG * param_3, int param_4, int param_5)
 * body: 004662f4-00466390
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueMenu_grdPrizesDrawCell
               (int param_1,undefined4 param_2,LONG *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  tagRECT *ptVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  tagRECT local_18;
  undefined *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  cVar3 = '\0';
  local_8 = (undefined *)0x0;
  ptVar4 = &local_18;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar4->left = *param_3;
    param_3 = param_3 + 1;
    ptVar4 = (tagRECT *)&ptVar4->top;
  }
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if (param_5 == 0) {
    cVar3 = '\0';
    FUN_00407bc8(param_4 + 1,(int *)&local_8);
  }
  else {
    pcStack_28 = (code *)&stack0xfffffffc;
    if (param_5 == 1) {
      cVar3 = '\x02';
      pcStack_28 = (code *)&stack0xfffffffc;
      iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                           CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(param_1 + 0x340)));
      uVar1 = FUN_0046fa50(iVar2,param_4);
      FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,uVar1,(int *)&local_8);
    }
  }
  FUN_004518ec(*(int *)(param_1 + 0x328),local_8,&local_18,'\x01',cVar3);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00466398;
  pcStack_2c = (code *)0x466390;
  FUN_00403a2c((int *)&local_8);
  return;
}


