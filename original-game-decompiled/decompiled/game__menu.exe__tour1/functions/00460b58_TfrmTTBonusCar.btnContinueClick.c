
/* ==== TfrmTTBonusCar.btnContinueClick @ 00460b58 ==== 
 * signature: undefined TfrmTTBonusCar.btnContinueClick(void)
 * body: 00460b58-00460bc0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTTBonusCar_btnContinueClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,
                       CONCAT31((int3)((uint)param_2 >> 8),(char)param_1[0xbd]));
  iVar1 = FUN_0044d3a4(iVar1,param_1[0xbe]);
  uVar2 = FUN_0044d224(iVar1);
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_0046049c);
    return;
  }
  if (*PTR_DAT_00474ce0 == '\x01') {
    (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045d844);
  }
  else {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00461718);
  }
  return;
}


