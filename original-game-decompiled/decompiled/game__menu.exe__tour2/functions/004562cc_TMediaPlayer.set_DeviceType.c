
/* ==== TMediaPlayer.set_DeviceType @ 004562cc ==== 
 * signature: undefined TMediaPlayer.set_DeviceType(void)
 * body: 004562cc-004562da
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMediaPlayer_set_DeviceType(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x2d4)) {
    *(char *)(param_1 + 0x2d4) = param_2;
  }
  return;
}


