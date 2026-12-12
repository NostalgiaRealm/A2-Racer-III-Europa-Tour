
/* ==== TButton.vmt_094 @ 004228b0 ==== 
 * signature: undefined __register TButton.vmt_094(int * param_1, int * param_2)
 * body: 004228b0-004228e1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TButton_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  FUN_0042a458(param_1,(int)param_2,"BUTTON");
  param_2[1] = param_2[1] | *(uint *)(&DAT_00474678 + (uint)*(byte *)(param_1 + 0x7c) * 4);
  return;
}


