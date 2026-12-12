
/* ==== TCustomForm.vmt_0a0 @ 0043ec0c ==== 
 * signature: undefined TCustomForm.vmt_0a0(void)
 * body: 0043ec0c-0043ec4d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_0a0(int *param_1)

{
  WPARAM wParam;
  LPARAM lParam;
  
  if ((*(byte *)(param_1 + 0xb0) & 0x10) == 0) {
    TWinControl_vmt_0a0((int)param_1);
  }
  else {
    lParam = 0;
    wParam = FUN_0042d23c(param_1);
    SendMessageA(*(HWND *)(*(int *)(DAT_004757ac + 0x30) + 0x234),0x221,wParam,lParam);
  }
  param_1[0x8d] = 0;
  return;
}


