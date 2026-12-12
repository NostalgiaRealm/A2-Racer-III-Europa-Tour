
/* ==== TfrmBonus1stPlace.btnContinueClick @ 00468224 ==== 
 * signature: undefined TfrmBonus1stPlace.btnContinueClick(void)
 * body: 00468224-0046828a
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmBonus1stPlace_btnContinueClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                       CONCAT31((int3)((uint)param_2 >> 8),(char)param_1[0xbd]));
  iVar1 = FUN_0044d1ec(iVar1,*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 8));
  uVar2 = FUN_0044d07c(iVar1);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_0044d0b4(iVar1);
    if ((char)uVar2 == '\0') {
      (**(code **)(*param_1 + 0xd4))(param_1,FUN_004604c8);
      return;
    }
  }
  (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045fbd8);
  return;
}


