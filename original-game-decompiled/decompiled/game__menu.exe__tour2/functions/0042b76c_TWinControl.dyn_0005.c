
/* ==== TWinControl.dyn_0005 @ 0042b76c ==== 
 * signature: undefined __register TWinControl.dyn_0005(int * param_1, undefined4 param_2)
 * body: 0042b76c-0042b79c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_0005(int *param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0042d670(param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  FUN_00429f50(param_1);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    FUN_0040304c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


