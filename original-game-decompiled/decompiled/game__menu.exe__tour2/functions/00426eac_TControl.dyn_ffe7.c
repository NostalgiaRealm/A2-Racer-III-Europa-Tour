
/* ==== TControl.dyn_ffe7 @ 00426eac ==== 
 * signature: undefined __register TControl.dyn_ffe7(int * param_1, int param_2, int * param_3)
 * body: 00426eac-00426f00
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffe7(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402fe8(param_1,(int)&PTR_TWinControl_vmt_000_00423ddc);
  if ((char)uVar1 == '\0') {
    FUN_00427954((int)param_1,*(char *)((int)param_1 + 0x47),'\0');
  }
  if (param_2 == param_1[9]) {
    FUN_00426f24(param_1,param_3);
  }
  else {
    FUN_004285b8(param_1,param_3);
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    (**(code **)(*param_1 + 100))(param_1,0);
  }
  return;
}


