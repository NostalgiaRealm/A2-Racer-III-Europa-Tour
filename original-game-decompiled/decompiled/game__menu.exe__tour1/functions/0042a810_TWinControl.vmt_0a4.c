
/* ==== TWinControl.vmt_0a4 @ 0042a810 ==== 
 * signature: undefined __register TWinControl.vmt_0a4(int * param_1)
 * body: 0042a810-0042a863
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0a4(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_004274ac((int)param_1);
  if (iVar1 < 1) {
    iVar1 = FUN_00408358("");
    param_1[0x15] = iVar1;
  }
  else {
    piVar2 = FUN_00408338(iVar1 + 1);
    param_1[0x15] = (int)piVar2;
    iVar1 = FUN_0040834c((int)piVar2);
    FUN_004274bc((int)param_1,piVar2,iVar1);
  }
  FUN_004261d0();
  (**(code **)(*param_1 + 0xa0))();
  return;
}


