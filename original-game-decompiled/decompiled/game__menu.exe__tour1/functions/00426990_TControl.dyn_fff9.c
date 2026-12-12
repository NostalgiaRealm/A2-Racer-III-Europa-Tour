
/* ==== TControl.dyn_fff9 @ 00426990 ==== 
 * signature: undefined TControl.dyn_fff9(void)
 * body: 00426990-004269b2
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_fff9(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ff8(param_2,(int)&PTR_TWinControl_vmt_000_00423dec);
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 100))(param_1,param_2);
  }
  return;
}


