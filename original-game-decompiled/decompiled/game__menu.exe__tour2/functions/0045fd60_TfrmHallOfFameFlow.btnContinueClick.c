
/* ==== TfrmHallOfFameFlow.btnContinueClick @ 0045fd60 ==== 
 * signature: undefined TfrmHallOfFameFlow.btnContinueClick(void)
 * body: 0045fd60-0045fda1
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHallOfFameFlow_btnContinueClick(int *param_1)

{
  char cVar1;
  
  cVar1 = *PTR_DAT_00473ce0;
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_004604c8);
    return;
  }
  if (cVar1 == '\x01') {
    (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045df44);
    return;
  }
  if (cVar1 == '\x02') {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_0045f9a4);
  }
  return;
}


