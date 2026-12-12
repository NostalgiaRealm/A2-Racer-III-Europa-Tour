
/* ==== TWinControl.dyn_b03c @ 0042c670 ==== 
 * signature: undefined __register TWinControl.dyn_b03c(int * param_1, int param_2)
 * body: 0042c670-0042c6a4
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b03c(int *param_1,int param_2)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar1;
  
  TControl_dyn_b03c(param_1,param_2);
  uVar1 = extraout_var;
  if ((PTR_DAT_004740b0[9] != '\0') && (*(int *)(param_2 + 4) == 0)) {
    FUN_0042a9b4((int)param_1);
    uVar1 = extraout_var_00;
  }
  FUN_0042a420((int)param_1,CONCAT22(uVar1,0xb03d));
  return;
}


