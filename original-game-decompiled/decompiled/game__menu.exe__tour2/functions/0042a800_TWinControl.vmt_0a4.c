
/* ==== TWinControl.vmt_0a4 @ 0042a800 ==== 
 * signature: undefined __register TWinControl.vmt_0a4(int * param_1)
 * body: 0042a800-0042a853
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0a4(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0042749c((int)param_1);
  if (iVar1 < 1) {
    iVar1 = FUN_00408348("");
    param_1[0x15] = iVar1;
  }
  else {
    piVar2 = FUN_00408328(iVar1 + 1);
    param_1[0x15] = (int)piVar2;
    iVar1 = FUN_0040833c((int)piVar2);
    FUN_004274ac((int)param_1,piVar2,iVar1);
  }
  FUN_004261c0();
  (**(code **)(*param_1 + 0xa0))();
  return;
}


