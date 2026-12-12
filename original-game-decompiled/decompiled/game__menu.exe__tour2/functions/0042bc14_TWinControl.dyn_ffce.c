
/* ==== TWinControl.dyn_ffce @ 0042bc14 ==== 
 * signature: undefined TWinControl.dyn_ffce(void)
 * body: 0042bc14-0042bc7e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffce(int param_1,int *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  
  if (((*(int *)(param_1 + 0x13c) == 0) && (*(char *)(param_1 + 0x138) != '\0')) &&
     (*(char *)(param_1 + 0x180) != '\0')) {
    piVar2 = (int *)FUN_0042f290(&PTR_TDockTree_vmt_000_004246ec,1,param_1);
    if (piVar2 != (int *)0x0) {
      piVar2 = piVar2 + 0x1c;
    }
    FUN_00405164(param_2,piVar2);
  }
  else {
    FUN_00405164(param_2,*(int **)(param_1 + 0x13c));
  }
  if ((*(char *)(param_1 + 0x1e8) == '\0') && (*param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x1e8) = uVar1;
  return;
}


