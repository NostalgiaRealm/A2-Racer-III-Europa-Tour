
/* ==== TfrmFinishedLeague1.btnContinueClick @ 004675d0 ==== 
 * signature: undefined __register TfrmFinishedLeague1.btnContinueClick(int * param_1)
 * body: 004675d0-00467664
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmFinishedLeague1_btnContinueClick(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  FUN_0044e4d4(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0xc),
               *(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0x15));
  iVar1 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[0xbd]));
  iVar1 = FUN_0046fb24(iVar1);
  iVar2 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                       CONCAT31((int3)((uint)extraout_EDX_00 >> 8),(char)param_1[0xbd]));
  iVar1 = FUN_0044d1ec(iVar2,iVar1 + -1);
  uVar3 = FUN_0044d07c(iVar1);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_0044d0b4(iVar1);
    if ((char)uVar3 == '\0') {
      (**(code **)(*param_1 + 0xd4))(param_1,FUN_0045f9a4);
      return;
    }
  }
  (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045fbd8);
  return;
}


