
/* ==== TfrmHallOfFameFlow.btnContinueClick @ 00460624 ==== 
 * signature: undefined TfrmHallOfFameFlow.btnContinueClick(void)
 * body: 00460624-00460665
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHallOfFameFlow_btnContinueClick(int *param_1)

{
  char cVar1;
  
  cVar1 = *PTR_DAT_00474ce0;
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_00460da4);
    return;
  }
  if (cVar1 == '\x01') {
    (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045e728);
    return;
  }
  if (cVar1 == '\x02') {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00460268);
  }
  return;
}


