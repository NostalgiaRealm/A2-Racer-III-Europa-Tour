
/* ==== TCustomForm.dyn_b03c @ 0043dce0 ==== 
 * signature: undefined __register TCustomForm.dyn_b03c(int * param_1, int param_2, uint param_3)
 * body: 0043dce0-0043dd74
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b03c(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  HWND pHVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint dwNewLong;
  uint local_10;
  
  local_10 = param_3;
  TScrollingWinControl_dyn_b03c(param_1,param_2);
  bVar1 = FUN_0042d674((int)param_1);
  if (bVar1) {
    iVar6 = -0x14;
    pHVar2 = (HWND)FUN_0042d24c(param_1);
    local_10 = GetWindowLongA(pHVar2,iVar6);
    local_10 = local_10 & 0xffff8fff;
    FUN_0042a4c8(param_1,&local_10);
    iVar6 = -0x14;
    dwNewLong = local_10;
    pHVar2 = (HWND)FUN_0042d24c(param_1);
    SetWindowLongA(pHVar2,iVar6,dwNewLong);
  }
  iVar6 = FUN_004143a0((int)param_1);
  if (-1 < iVar6 + -1) {
    iVar5 = 0;
    do {
      piVar3 = (int *)FUN_00414334((int)param_1,iVar5);
      uVar4 = FUN_00402ff8(piVar3,(int)&PTR_TPersistent_vmt_000_00434610);
      if ((char)uVar4 != '\0') {
        piVar3 = (int *)FUN_00414334((int)param_1,iVar5);
        FUN_00437a14(piVar3);
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}


