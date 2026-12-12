
/* ==== TWinControl.dyn_fffa @ 0042d904 ==== 
 * signature: undefined __register TWinControl.dyn_fffa(undefined4 param_1, int * param_2, int param_3)
 * body: 0042d904-0042d943
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_fffa(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402fe8(param_2,(int)&PTR_TWinControl_vmt_000_00423ddc);
  if ((char)uVar1 != '\0') {
    FUN_0042cee0((int)param_2,param_3);
    return;
  }
  uVar1 = FUN_00402fe8(param_2,(int)&PTR_TControl_vmt_000_004238cc);
  if ((char)uVar1 != '\0') {
    FUN_0042777c(param_2,param_3);
  }
  return;
}


