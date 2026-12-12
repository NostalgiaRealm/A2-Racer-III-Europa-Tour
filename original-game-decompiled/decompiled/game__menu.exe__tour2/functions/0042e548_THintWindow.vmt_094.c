
/* ==== THintWindow.vmt_094 @ 0042e548 ==== 
 * signature: undefined THintWindow.vmt_094(void)
 * body: 0042e548-0042e581
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THintWindow_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  param_2[1] = -0x7f800000;
  param_2[9] = param_2[9] | 0x800;
  if (DAT_0047572c != '\0') {
    param_2[2] = 0x80;
  }
  FUN_0042a4b8(param_1,(uint *)(param_2 + 2));
  return;
}


