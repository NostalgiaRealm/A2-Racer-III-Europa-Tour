
/* ==== TControl.vmt_060 @ 00427484 ==== 
 * signature: undefined TControl.vmt_060(void)
 * body: 00427484-0042749a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_060(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x48)) {
    *(char *)(param_1 + 0x48) = param_2;
    FUN_00428514(param_1,0xb00c,0,0);
  }
  return;
}


