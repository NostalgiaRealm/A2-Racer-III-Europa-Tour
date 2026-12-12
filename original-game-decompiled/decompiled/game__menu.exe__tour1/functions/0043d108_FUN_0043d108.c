
/* ==== FUN_0043d108 @ 0043d108 ==== 
 * signature: undefined __register FUN_0043d108(int * param_1)
 * body: 0043d108-0043d160
 */

void FUN_0043d108(int *param_1)

{
  bool bVar1;
  LPARAM lParam;
  HWND pHVar2;
  BOOL BVar3;
  UINT Msg;
  WPARAM wParam;
  
  if (*PTR_DAT_00474e94 == '\0') {
    pHVar2 = (HWND)FUN_0042d24c(param_1);
    BVar3 = IsIconic(pHVar2);
    if (BVar3 != 0) {
      (**(code **)(*param_1 + 0x78))();
    }
  }
  else {
    bVar1 = FUN_0042d674((int)param_1);
    if ((bVar1) && (*(char *)((int)param_1 + 0x209) != '\x03')) {
      lParam = FUN_0043f34c((int)param_1);
      wParam = 1;
      Msg = 0x80;
      pHVar2 = (HWND)FUN_0042d24c(param_1);
      SendMessageA(pHVar2,Msg,wParam,lParam);
      return;
    }
  }
  return;
}


