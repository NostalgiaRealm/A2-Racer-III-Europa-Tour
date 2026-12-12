
/* ==== TMediaPlayer.dyn_0200 @ 00455524 ==== 
 * signature: undefined TMediaPlayer.dyn_0200(void)
 * body: 00455524-0045558b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TMediaPlayer_dyn_0200(int *param_1,int param_2)

{
  POINT pt;
  BOOL BVar1;
  LONG LStack_14;
  LONG LStack_10;
  
  if ((char)param_1[0xa2] != '\0') {
    FUN_0040e730((int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10),&LStack_14);
    pt.y = LStack_10;
    pt.x = LStack_14;
    BVar1 = PtInRect((RECT *)(param_1 + 0xa3),pt);
    if ((BVar1 != 0) != (bool)*(byte *)((int)param_1 + 0x289)) {
      *(byte *)((int)param_1 + 0x289) = *(byte *)((int)param_1 + 0x289) ^ 1;
      FUN_00454e84(param_1,*(byte *)((int)param_1 + 0x28a),param_1[0xa3]);
    }
  }
  return;
}


