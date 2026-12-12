
/* ==== TDaviGraphicScrollbar.dyn_0113 @ 00450bb0 ==== 
 * signature: undefined TDaviGraphicScrollbar.dyn_0113(void)
 * body: 00450bb0-00450c02
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicScrollbar_dyn_0113(int *param_1,int param_2)

{
  HWND pHVar1;
  UINT uElapse;
  UINT_PTR UVar2;
  TIMERPROC lpTimerFunc;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if (*(int *)(param_2 + 4) == 1) {
    UVar2 = 1;
    pHVar1 = (HWND)FUN_0042d23c(param_1);
    KillTimer(pHVar1,UVar2);
    lpTimerFunc = (TIMERPROC)0x0;
    uElapse = param_1[0x86];
    UVar2 = 2;
    pHVar1 = (HWND)FUN_0042d23c(param_1);
    SetTimer(pHVar1,UVar2,uElapse,lpTimerFunc);
    FUN_00450c04(param_1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    FUN_00450c04(param_1);
  }
  return;
}


