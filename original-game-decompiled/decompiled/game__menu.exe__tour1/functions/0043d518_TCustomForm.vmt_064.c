
/* ==== TCustomForm.vmt_064 @ 0043d518 ==== 
 * signature: undefined TCustomForm.vmt_064(void)
 * body: 0043d518-0043d54c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_064(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  
  if ((param_2 != (int *)param_1[9]) && (param_1 != param_2)) {
    if ((int *)param_1[9] == (int *)0x0) {
      FUN_0042a97c(param_1);
      param_3 = extraout_ECX;
    }
    TControl_vmt_064(param_1,param_2,param_3);
    if (param_1[9] == 0) {
      FUN_0042ab14(param_1);
    }
  }
  return;
}


