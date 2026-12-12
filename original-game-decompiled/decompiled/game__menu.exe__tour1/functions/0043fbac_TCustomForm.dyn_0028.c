
/* ==== TCustomForm.dyn_0028 @ 0043fbac ==== 
 * signature: undefined TCustomForm.dyn_0028(void)
 * body: 0043fbac-0043fbd4
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0028(int *param_1,int param_2)

{
  if (*(short *)(param_2 + 8) != 0) {
    SetFocus(*(HWND *)(param_2 + 4));
    return;
  }
  FUN_0042d8a0(param_1,param_1[0x80],(uint)(*(int *)(param_2 + 4) == 0),1);
  return;
}


