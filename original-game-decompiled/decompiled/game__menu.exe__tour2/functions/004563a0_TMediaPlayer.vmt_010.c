
/* ==== TMediaPlayer.vmt_010 @ 004563a0 ==== 
 * signature: undefined TMediaPlayer.vmt_010(void)
 * body: 004563a0-004563dc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMediaPlayer_vmt_010(int *param_1,int param_2,char param_3)

{
  TControl_vmt_010(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == param_1[0xbb])) {
    if (*(char *)((int)param_1 + 0x2c1) != '\0') {
      FUN_004563e0((int)param_1);
    }
    param_1[0xbb] = 0;
  }
  return;
}


