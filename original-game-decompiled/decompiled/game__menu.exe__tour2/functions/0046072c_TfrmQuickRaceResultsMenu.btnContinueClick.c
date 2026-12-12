
/* ==== TfrmQuickRaceResultsMenu.btnContinueClick @ 0046072c ==== 
 * signature: undefined __register TfrmQuickRaceResultsMenu.btnContinueClick(int * param_1)
 * body: 0046072c-004607aa
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceResultsMenu_btnContinueClick(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  int iVar6;
  
  bVar1 = true;
  iVar2 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  if (-1 < iVar2 + -1) {
    iVar6 = 0;
    do {
      iVar3 = FUN_0046b1fc(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),iVar6);
      if (0 < iVar3) {
        bVar1 = false;
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
      uVar4 = extraout_ECX_00;
      uVar5 = extraout_EDX_00;
    } while (iVar2 != 0);
  }
  if ((bVar1) &&
     (uVar4 = FUN_0046b1e8(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),
                           CONCAT31((int3)((uint)uVar5 >> 8),(char)param_1[0xc3]),
                           CONCAT31((int3)((uint)uVar4 >> 8),8)), (char)uVar4 == '\0')) {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_004600e4);
    return;
  }
  (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_00460d64);
  return;
}


