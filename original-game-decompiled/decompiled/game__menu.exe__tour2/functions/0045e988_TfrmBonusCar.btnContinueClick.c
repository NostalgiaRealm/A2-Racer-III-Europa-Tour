
/* ==== TfrmBonusCar.btnContinueClick @ 0045e988 ==== 
 * signature: undefined TfrmBonusCar.btnContinueClick(void)
 * body: 0045e988-0045e9e4
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmBonusCar_btnContinueClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)param_2 >> 8),(char)param_1[0xbd]));
  if (*(char *)(iVar1 + 4) == '\x02') {
    if ((char)param_1[0xbd] != '\x02') {
      (**(code **)(*param_1 + 0xd4))(param_1,FUN_00466428);
      return;
    }
    (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_00466994);
  }
  else {
    (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045e418);
  }
  return;
}


