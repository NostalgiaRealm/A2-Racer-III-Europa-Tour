
/* ==== TWinControl.dyn_fff0 @ 0042ddd8 ==== 
 * signature: undefined __register TWinControl.dyn_fff0(int * param_1, int * param_2, char param_3)
 * body: 0042ddd8-0042de16
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_fff0(int *param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  TControl_dyn_fff0(param_1,param_2,param_3);
  uVar1 = FUN_00402fe8(param_2,(int)&PTR_TCustomAction_vmt_000_00431cf4);
  if (((char)uVar1 != '\0') && ((param_3 == '\0' || (param_1[0x51] == 0)))) {
    param_1[0x51] = param_2[0x15];
  }
  return;
}


