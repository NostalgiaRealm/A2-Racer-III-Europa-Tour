
/* ==== TButton.dyn_ffec @ 004227f0 ==== 
 * signature: undefined TButton.dyn_ffec(void)
 * body: 004227f0-00422812
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TButton_dyn_ffec(int *param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int iVar2;
  
  piVar1 = FUN_0043b284(param_1);
  iVar2 = extraout_EDX;
  if (piVar1 != (int *)0x0) {
    iVar2 = param_1[0x7d];
    piVar1[0x8b] = iVar2;
  }
  TControl_dyn_ffec((int)param_1,iVar2,extraout_ECX);
  return;
}


