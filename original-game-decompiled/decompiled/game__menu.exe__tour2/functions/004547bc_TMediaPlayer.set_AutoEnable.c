
/* ==== TMediaPlayer.set_AutoEnable @ 004547bc ==== 
 * signature: undefined TMediaPlayer.set_AutoEnable(void)
 * body: 004547bc-004547e3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMediaPlayer_set_AutoEnable(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0xbf]) {
    *(char *)(param_1 + 0xbf) = param_2;
    if (param_2 == '\0') {
      TMediaPlayer_set_EnabledButtons(param_1,*(undefined2 *)((int)param_1 + 0x282));
    }
    else {
      FUN_00454828(param_1);
    }
  }
  return;
}


