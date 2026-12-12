
/* ==== TWinControl.vmt_0b0 @ 0042ced8 ==== 
 * signature: undefined TWinControl.vmt_0b0(void)
 * body: 0042ced8-0042ceed
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0b0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb0))(piVar1,param_1);
  }
  return;
}


