
/* ==== TfrmTTBonusCar.btnContinueClick @ 0046027c ==== 
 * signature: undefined TfrmTTBonusCar.btnContinueClick(void)
 * body: 0046027c-004602e4
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTTBonusCar_btnContinueClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                       CONCAT31((int3)((uint)param_2 >> 8),(char)param_1[0xbd]));
  iVar1 = FUN_0044d1ec(iVar1,param_1[0xbe]);
  uVar2 = FUN_0044d07c(iVar1);
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045fbd8);
    return;
  }
  if (*PTR_DAT_00473ce0 == '\x01') {
    (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045d0a8);
  }
  else {
    (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_00460d64);
  }
  return;
}


