
/* ==== TWinControl.dyn_b02f @ 0042c934 ==== 
 * signature: undefined TWinControl.dyn_b02f(void)
 * body: 0042c934-0042c989
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b02f(int *param_1,int param_2)

{
  int *piVar1;
  int aiStack_18 [2];
  
  piVar1 = *(int **)(param_2 + 8);
  if (*(byte *)(param_2 + 4) < 4) {
    if (piVar1[3] != 0) {
      FUN_00427fbc(piVar1[3],param_2);
    }
  }
  else if (*(byte *)(param_2 + 4) == 5) {
    FUN_004270a0(param_1,piVar1,aiStack_18);
    piVar1 = FUN_0042abbc((int)param_1,aiStack_18,'\0');
    *(int **)(param_2 + 0xc) = piVar1;
    if (piVar1 == (int *)0x0) {
      *(int **)(param_2 + 0xc) = param_1;
    }
  }
  return;
}


