
/* ==== TWinControl.vmt_000 @ 0042de40 ==== 
 * signature: undefined TWinControl.vmt_000(void)
 * body: 0042de40-0042de6f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  TControl_vmt_000(param_1,param_2);
  uVar1 = FUN_00402fe8(param_2,(int)&PTR_TCustomAction_vmt_000_00431cf4);
  if ((char)uVar1 != '\0') {
    FUN_00432634(param_2,param_1[0x51]);
  }
  return;
}


