
/* ==== TControl.vmt_06c @ 004275bc ==== 
 * signature: undefined TControl.vmt_06c(void)
 * body: 004275bc-004275d6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_06c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x4f)) {
    *(char *)(param_1 + 0x4f) = param_2;
    *(undefined1 *)(param_1 + 0x50) = 0;
    FUN_00428514(param_1,0xb03c,0,0);
  }
  return;
}


