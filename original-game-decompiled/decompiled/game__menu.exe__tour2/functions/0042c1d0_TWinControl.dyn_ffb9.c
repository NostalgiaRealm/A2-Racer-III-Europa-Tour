
/* ==== TWinControl.dyn_ffb9 @ 0042c1d0 ==== 
 * signature: undefined __register TWinControl.dyn_ffb9(int * param_1, int param_2)
 * body: 0042c1d0-0042c210
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffb9(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_0043b284(param_1);
  if ((piVar1 == (int *)0x0) || (param_1 == piVar1)) {
    uVar2 = FUN_00428514((int)param_1,0xb043,*(undefined4 *)(param_2 + 4),
                         *(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  else {
    FUN_0040304c(piVar1,param_2,extraout_ECX);
  }
  return;
}


