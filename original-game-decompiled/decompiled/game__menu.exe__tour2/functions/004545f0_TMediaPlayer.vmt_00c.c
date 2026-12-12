
/* ==== TMediaPlayer.vmt_00c @ 004545f0 ==== 
 * signature: undefined TMediaPlayer.vmt_00c(void)
 * body: 004545f0-00454611
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMediaPlayer_vmt_00c(int *param_1)

{
  int extraout_ECX;
  undefined4 extraout_EDX;
  
  TControl_vmt_00c(param_1);
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) && (*(char *)((int)param_1 + 0x2fd) != '\0')) {
    FUN_00455538(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


