
/* ==== TfrmPlayerMenu.btnOkClick @ 0045b9bc ==== 
 * signature: undefined TfrmPlayerMenu.btnOkClick(void)
 * body: 0045b9bc-0045b9dc
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_btnOkClick(int *param_1)

{
  if ((char)param_1[0xcc] != '\0') {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00466f2c);
    return;
  }
  (**(code **)(*param_1 + 0xd8))();
  return;
}


