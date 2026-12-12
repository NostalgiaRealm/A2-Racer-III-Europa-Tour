
/* ==== TDaviGraphicSlider.dyn_ffdb @ 00457eb8 ==== 
 * signature: undefined TDaviGraphicSlider.dyn_ffdb(void)
 * body: 00457eb8-00457f38
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicSlider_dyn_ffdb
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  HWND pHVar2;
  UINT_PTR UVar3;
  UINT UVar4;
  TIMERPROC pTVar5;
  
  TControl_dyn_ffdb((int)param_1,param_2,param_3,param_4,param_5);
  iVar1 = FUN_00457d54(param_1,param_1[0x7f]);
  if (param_5 < iVar1) {
    FUN_00457c94(param_1,param_1[0x7c]);
    pTVar5 = (TIMERPROC)0x0;
    UVar4 = param_1[0x85];
    UVar3 = 1;
    pHVar2 = (HWND)FUN_0042d23c(param_1);
    SetTimer(pHVar2,UVar3,UVar4,pTVar5);
  }
  else {
    FUN_00457ce0(param_1,param_1[0x7c]);
    pTVar5 = (TIMERPROC)0x0;
    UVar4 = param_1[0x85];
    UVar3 = 1;
    pHVar2 = (HWND)FUN_0042d23c(param_1);
    SetTimer(pHVar2,UVar3,UVar4,pTVar5);
  }
  return;
}


