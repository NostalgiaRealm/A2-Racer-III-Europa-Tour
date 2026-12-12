
/* ==== FUN_004315d0 @ 004315d0 ==== 
 * signature: undefined __stdcall FUN_004315d0(void)
 * body: 004315d0-0043165f
 */

void FUN_004315d0(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  FUN_0042ed50(0,(&DAT_004d9250)[DAT_004da458 * 0x24] * 1000,0,unaff_retaddr);
  FUN_004652f0(s_GAME_INI_004926d4);
  DAT_00494784 = FUN_00465460(s_PLAYER_004926f4,s_checkpoint_speed_004926e0);
  if (DAT_00494784 < 1) {
    DAT_00494784 = 0x32;
  }
  iVar1 = FUN_00465460(s_PLAYER_00492710,s_checkpoint_value_004926fc);
  DAT_004dbc9c = iVar1 * DAT_00494784;
  if (DAT_004dbc9c < 1) {
    DAT_004dbc9c = 5000;
  }
  FUN_0042ed50(0xb,DAT_004dbc9c,1,unaff_retaddr);
  return;
}


