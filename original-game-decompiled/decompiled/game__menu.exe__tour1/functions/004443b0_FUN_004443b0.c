
/* ==== FUN_004443b0 @ 004443b0 ==== 
 * signature: undefined FUN_004443b0(void)
 * body: 004443b0-004443fd
 */

void FUN_004443b0(int param_1)

{
  LPARAM lParam;
  BOOL BVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar2;
  
  if (*PTR_DAT_00474e94 == '\0') {
    BVar1 = IsIconic(*(HWND *)(param_1 + 0x24));
    uVar2 = extraout_var_00;
    if (BVar1 != 0) {
      InvalidateRect(*(HWND *)(param_1 + 0x24),(RECT *)0x0,-1);
      uVar2 = extraout_var_01;
    }
  }
  else {
    lParam = FUN_0044368c(param_1);
    SendMessageA(*(HWND *)(param_1 + 0x24),0x80,1,lParam);
    uVar2 = extraout_var;
  }
  FUN_00444374(param_1,CONCAT22(uVar2,0xb01d));
  return;
}


