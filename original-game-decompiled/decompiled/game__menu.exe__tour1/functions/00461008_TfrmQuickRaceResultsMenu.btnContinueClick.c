
/* ==== TfrmQuickRaceResultsMenu.btnContinueClick @ 00461008 ==== 
 * signature: undefined __register TfrmQuickRaceResultsMenu.btnContinueClick(int * param_1)
 * body: 00461008-0046108f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceResultsMenu_btnContinueClick(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  int iVar6;
  
  bVar1 = true;
  uVar2 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
  }
  if (-1 < (int)(uVar2 - 1)) {
    iVar6 = 0;
    do {
      iVar3 = FUN_0046bee0(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),iVar6);
      if (0 < iVar3) {
        bVar1 = false;
      }
      iVar6 = iVar6 + 1;
      uVar2 = uVar2 - 1;
      uVar4 = extraout_ECX_01;
      uVar5 = extraout_EDX_01;
    } while (uVar2 != 0);
  }
  if ((bVar1) &&
     (uVar4 = FUN_0046bec8(*(uint *)(*(int *)PTR_DAT_004750ac + 0x54),
                           CONCAT31((int3)((uint)uVar5 >> 8),(char)param_1[0xc3]),
                           CONCAT31((int3)((uint)uVar4 >> 8),8)), (char)uVar4 == '\0')) {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_004609c0);
    return;
  }
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_00461718);
  return;
}


