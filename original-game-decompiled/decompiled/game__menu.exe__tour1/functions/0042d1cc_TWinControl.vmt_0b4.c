
/* ==== TWinControl.vmt_0b4 @ 0042d1cc ==== 
 * signature: undefined TWinControl.vmt_0b4(void)
 * body: 0042d1cc-0042d203
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0b4(int *param_1)

{
  int *piVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_0043b294(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_0043edbc(piVar1,param_1,extraout_ECX);
    return;
  }
  if (param_1[0x5a] == 0) {
    FUN_0043b2bc(param_1);
  }
  else {
    hWnd = (HWND)FUN_0042d24c(param_1);
    SetFocus(hWnd);
  }
  return;
}


