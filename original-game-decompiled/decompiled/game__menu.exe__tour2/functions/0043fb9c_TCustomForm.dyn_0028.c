
/* ==== TCustomForm.dyn_0028 @ 0043fb9c ==== 
 * signature: undefined TCustomForm.dyn_0028(void)
 * body: 0043fb9c-0043fbc4
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0028(int *param_1,int param_2)

{
  if (*(short *)(param_2 + 8) != 0) {
    SetFocus(*(HWND *)(param_2 + 4));
    return;
  }
  FUN_0042d890(param_1,param_1[0x80],(uint)(*(int *)(param_2 + 4) == 0),1);
  return;
}


