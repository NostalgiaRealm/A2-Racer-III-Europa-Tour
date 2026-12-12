
/* ==== TWinControl.vmt_0b4 @ 0042d1bc ==== 
 * signature: undefined TWinControl.vmt_0b4(void)
 * body: 0042d1bc-0042d1f3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0b4(int *param_1)

{
  int *piVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_0043b284(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_0043edac(piVar1,param_1,extraout_ECX);
    return;
  }
  if (param_1[0x5a] == 0) {
    FUN_0043b2ac(param_1);
  }
  else {
    hWnd = (HWND)FUN_0042d23c(param_1);
    SetFocus(hWnd);
  }
  return;
}


