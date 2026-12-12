
/* ==== TDaviGraphicSlider.dyn_ffd9 @ 00457f3c ==== 
 * signature: undefined TDaviGraphicSlider.dyn_ffd9(void)
 * body: 00457f3c-00457f7b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicSlider_dyn_ffd9
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  HWND pHVar1;
  UINT_PTR UVar2;
  
  TControl_dyn_ffd9((int)param_1,param_2,param_3,param_4,param_5);
  UVar2 = 1;
  pHVar1 = (HWND)FUN_0042d23c(param_1);
  KillTimer(pHVar1,UVar2);
  UVar2 = 2;
  pHVar1 = (HWND)FUN_0042d23c(param_1);
  KillTimer(pHVar1,UVar2);
  return;
}


