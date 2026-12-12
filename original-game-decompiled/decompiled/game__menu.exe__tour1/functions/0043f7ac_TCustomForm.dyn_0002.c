
/* ==== TCustomForm.dyn_0002 @ 0043f7ac ==== 
 * signature: undefined TCustomForm.dyn_0002(void)
 * body: 0043f7ac-0043f80b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0002(int *param_1)

{
  HWND pHVar1;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  HMENU hMenu;
  
  if (*PTR_DAT_00474e94 != '\0') {
    lParam = 0;
    wParam = 1;
    Msg = 0x80;
    pHVar1 = (HWND)FUN_0042d24c(param_1);
    SendMessageA(pHVar1,Msg,wParam,lParam);
  }
  if ((param_1[0x8a] != 0) && (*(char *)((int)param_1 + 0x20f) != '\x01')) {
    hMenu = (HMENU)0x0;
    pHVar1 = (HWND)FUN_0042d24c(param_1);
    SetMenu(pHVar1,hMenu);
    FUN_00437578((int *)param_1[0x8a],0);
  }
  TWinControl_dyn_0002(param_1);
  return;
}


