
/* ==== TCustomEdit.dyn_0030 @ 00421d68 ==== 
 * signature: undefined TCustomEdit.dyn_0030(void)
 * body: 00421d68-00421da6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomEdit_dyn_0030(int *param_1)

{
  HWND pHVar1;
  uint uVar2;
  UINT Msg;
  WPARAM wParam;
  int nIndex;
  LPARAM lParam;
  
  (**(code **)(*param_1 + -0x10))();
  if (*PTR_DAT_00474e94 != '\0') {
    nIndex = -0x10;
    pHVar1 = (HWND)FUN_0042d24c(param_1);
    uVar2 = GetWindowLongA(pHVar1,nIndex);
    if ((uVar2 & 4) == 0) {
      lParam = 0;
      wParam = 3;
      Msg = 0xd3;
      pHVar1 = (HWND)FUN_0042d24c(param_1);
      SendMessageA(pHVar1,Msg,wParam,lParam);
    }
  }
  return;
}


