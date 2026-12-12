
/* ==== TCustomForm.vmt_068 @ 0043d3d4 ==== 
 * signature: undefined TCustomForm.vmt_068(void)
 * body: 0043d3d4-0043d3fa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_068(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x50)) {
    TControl_vmt_068(param_1,param_2);
    if (*(int *)(param_1 + 0x24) == 0) {
      FUN_00428514(param_1,0xb03d,0,0);
    }
  }
  return;
}


