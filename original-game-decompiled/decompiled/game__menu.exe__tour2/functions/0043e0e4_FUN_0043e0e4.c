
/* ==== FUN_0043e0e4 @ 0043e0e4 ==== 
 * signature: undefined __register FUN_0043e0e4(int * param_1)
 * body: 0043e0e4-0043e15c
 */

void FUN_0043e0e4(int *param_1)

{
  HWND pHVar1;
  HMENU pHVar2;
  HMENU wParam;
  LPARAM lParam;
  
  if ((*(char *)((int)param_1 + 0x20f) == '\x02') && (param_1[0x8d] != 0)) {
    wParam = (HMENU)0x0;
    if ((int *)param_1[0x8a] != (int *)0x0) {
      wParam = (HMENU)(**(code **)(*(int *)param_1[0x8a] + 0x34))();
    }
    lParam = 0;
    if (param_1[0x8e] != 0) {
      lParam = FUN_00435908(param_1[0x8e]);
    }
    pHVar1 = (HWND)FUN_0042d23c(param_1);
    pHVar2 = GetMenu(pHVar1);
    SendMessageA((HWND)param_1[0x8d],0x230,(WPARAM)wParam,lParam);
    if (wParam != pHVar2) {
      pHVar1 = (HWND)FUN_0042d23c(param_1);
      DrawMenuBar(pHVar1);
    }
  }
  return;
}


