
/* ==== TMediaPlayer.dyn_0202 @ 004551cc ==== 
 * signature: undefined TMediaPlayer.dyn_0202(void)
 * body: 004551cc-0045524e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TMediaPlayer_dyn_0202(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00427744(param_1,'\0');
  if (((char)param_1[0xa2] != '\0') && (*(char *)((int)param_1 + 0x289) != '\0')) {
    *(undefined1 *)((int)param_1 + 0x289) = 0;
    FUN_004549f0(param_1,*(byte *)((int)param_1 + 0x28a),param_1[0xa3]);
    FUN_004550f8(param_1,*(undefined1 *)((int)param_1 + 0x28a));
    if (((char)param_1[0xbf] != '\0') &&
       ((param_1[0xb9] == 0 && (*(char *)((int)param_1 + 0x2c1) != '\0')))) {
      FUN_0040304c(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(undefined1 *)((int)param_1 + 0x28a)),extraout_ECX);
      FUN_00454828(param_1);
    }
  }
  *(undefined1 *)(param_1 + 0xa2) = 0;
  return;
}


