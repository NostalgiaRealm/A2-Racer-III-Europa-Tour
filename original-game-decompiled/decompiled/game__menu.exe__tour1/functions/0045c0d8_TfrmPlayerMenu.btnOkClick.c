
/* ==== TfrmPlayerMenu.btnOkClick @ 0045c0d8 ==== 
 * signature: undefined TfrmPlayerMenu.btnOkClick(void)
 * body: 0045c0d8-0045c0f8
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_btnOkClick(int *param_1)

{
  if ((char)param_1[0xcc] != '\0') {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00467b20);
    return;
  }
  (**(code **)(*param_1 + 0xd8))();
  return;
}


