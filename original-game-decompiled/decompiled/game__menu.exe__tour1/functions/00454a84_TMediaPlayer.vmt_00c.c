
/* ==== TMediaPlayer.vmt_00c @ 00454a84 ==== 
 * signature: undefined TMediaPlayer.vmt_00c(void)
 * body: 00454a84-00454aa5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMediaPlayer_vmt_00c(int *param_1)

{
  int extraout_ECX;
  undefined4 extraout_EDX;
  
  TControl_vmt_00c(param_1);
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) && (*(char *)((int)param_1 + 0x2fd) != '\0')) {
    FUN_004559cc(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


