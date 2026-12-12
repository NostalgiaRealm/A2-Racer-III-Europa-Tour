
/* ==== TfrmGarage.btnRepairClick @ 00465838 ==== 
 * signature: undefined __register TfrmGarage.btnRepairClick(int param_1)
 * body: 00465838-004658e0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnRepairClick(int param_1)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  
  uVar3 = FUN_00465380(param_1);
  iVar4 = uVar3 - 5;
  if (SBORROW4(uVar3,5)) {
    thunk_FUN_00402738(uVar3);
    iVar4 = extraout_EDX;
  }
  FUN_0046535c(param_1,iVar4);
  iVar4 = FUN_00465380(param_1);
  if (iVar4 < 0) {
    FUN_0046535c(param_1,0);
  }
  iVar4 = FUN_004658e4(param_1);
  iVar4 = FUN_0046b45c(iVar4,extraout_EDX_00);
  lVar2 = (longlong)*(int *)(iVar4 + 0xc0) * 5;
  uVar3 = (uint)lVar2;
  if ((int)uVar3 != lVar2) {
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  piVar1 = (int *)(param_1 + 0x39c);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 - uVar3;
  if (SBORROW4(iVar4,uVar3)) {
    thunk_FUN_00402738(uVar3);
  }
  if (*(int *)(param_1 + 0x39c) < 0) {
    *(undefined4 *)(param_1 + 0x39c) = 0;
  }
  iVar4 = FUN_004658e4(param_1);
  iVar4 = FUN_0046b45c(iVar4,extraout_EDX_01);
  lVar2 = (longlong)*(int *)(iVar4 + 0xc0) * 5;
  uVar3 = (uint)lVar2;
  if ((int)uVar3 != lVar2) {
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  iVar4 = *(int *)(param_1 + 0x374) - uVar3;
  if (SBORROW4(*(int *)(param_1 + 0x374),uVar3)) {
    thunk_FUN_00402738(uVar3);
    iVar4 = extraout_EDX_02;
  }
  FUN_004652f4(param_1,iVar4);
  *(undefined1 *)(param_1 + 0x3a0) = 1;
  FUN_00465900(param_1);
  return;
}


