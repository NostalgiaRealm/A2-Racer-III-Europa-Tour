
/* ==== TDaviGraphicScrollbar.dyn_ffdb @ 004509f0 ==== 
 * signature: undefined TDaviGraphicScrollbar.dyn_ffdb(void)
 * body: 004509f0-00450a70
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicScrollbar_dyn_ffdb
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  HWND pHVar2;
  UINT_PTR UVar3;
  UINT UVar4;
  TIMERPROC pTVar5;
  
  TControl_dyn_ffdb((int)param_1,param_2,param_3,param_4,param_5);
  iVar1 = FUN_0045088c(param_1,param_1[0x7f]);
  if (param_4 < iVar1) {
    FUN_004507cc(param_1,param_1[0x7c]);
    pTVar5 = (TIMERPROC)0x0;
    UVar4 = param_1[0x85];
    UVar3 = 1;
    pHVar2 = (HWND)FUN_0042d23c(param_1);
    SetTimer(pHVar2,UVar3,UVar4,pTVar5);
  }
  else {
    FUN_00450818(param_1,param_1[0x7c]);
    pTVar5 = (TIMERPROC)0x0;
    UVar4 = param_1[0x85];
    UVar3 = 1;
    pHVar2 = (HWND)FUN_0042d23c(param_1);
    SetTimer(pHVar2,UVar3,UVar4,pTVar5);
  }
  return;
}


