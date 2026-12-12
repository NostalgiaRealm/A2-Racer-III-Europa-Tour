
/* ==== TTrackHighScore.Destroy @ 0044d074 ==== 
 * signature: undefined TTrackHighScore.Destroy(void)
 * body: 0044d074-0044d0a8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTrackHighScore_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[1]);
  FUN_00402e80((int *)piVar1[2]);
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


