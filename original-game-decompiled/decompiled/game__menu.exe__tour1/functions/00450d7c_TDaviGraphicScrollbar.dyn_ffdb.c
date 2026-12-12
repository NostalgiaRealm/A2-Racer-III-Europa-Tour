
/* ==== TDaviGraphicScrollbar.dyn_ffdb @ 00450d7c ==== 
 * signature: undefined TDaviGraphicScrollbar.dyn_ffdb(void)
 * body: 00450d7c-00450e0e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicScrollbar_dyn_ffdb
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  HWND pHVar2;
  UINT_PTR UVar3;
  TIMERPROC pTVar4;
  
  TControl_dyn_ffdb((int)param_1,param_2,param_3,param_4,param_5);
  uVar1 = FUN_00450bc0(param_1,param_1[0x7f]);
  if (param_4 < (int)uVar1) {
    FUN_00450ab0(param_1,param_1[0x7c]);
    pTVar4 = (TIMERPROC)0x0;
    uVar1 = param_1[0x85];
    if ((int)uVar1 < 0) {
      uVar1 = thunk_FUN_00402738(uVar1);
    }
    UVar3 = 1;
    pHVar2 = (HWND)FUN_0042d24c(param_1);
    SetTimer(pHVar2,UVar3,uVar1,pTVar4);
  }
  else {
    FUN_00450b04(param_1,param_1[0x7c]);
    pTVar4 = (TIMERPROC)0x0;
    uVar1 = param_1[0x85];
    if ((int)uVar1 < 0) {
      uVar1 = thunk_FUN_00402738(uVar1);
    }
    UVar3 = 1;
    pHVar2 = (HWND)FUN_0042d24c(param_1);
    SetTimer(pHVar2,UVar3,uVar1,pTVar4);
  }
  return;
}


