
/* ==== TWinControl.dyn_ffbe @ 0042bb6c ==== 
 * signature: undefined __register TWinControl.dyn_ffbe(int param_1, char * param_2, undefined4 * param_3)
 * body: 0042bb6c-0042bb8f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffbe(int param_1,char *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00414204(*(int *)(param_1 + 4),param_2);
  uVar2 = FUN_00403010(piVar1,(int)&PTR_TControl_vmt_000_004238dc);
  *param_3 = uVar2;
  return;
}


