
/* ==== TCustomForm.dyn_0005 @ 0043f930 ==== 
 * signature: undefined TCustomForm.dyn_0005(void)
 * body: 0043f930-0043f995
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0005(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TScrollingWinControl_dyn_0005(param_1,param_2);
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 0) {
      *(undefined1 *)((int)param_1 + 0x20b) = 0;
    }
    else if (iVar1 == 1) {
      *(undefined1 *)((int)param_1 + 0x20b) = 1;
    }
    else if (iVar1 == 2) {
      *(undefined1 *)((int)param_1 + 0x20b) = 2;
    }
  }
  FUN_0040304c(param_1,extraout_EDX,extraout_ECX);
  if (param_1[0x91] != 0) {
    (**(code **)(*(int *)param_1[0x91] + 0x10))();
  }
  FUN_0043c090((int)param_1);
  return;
}


