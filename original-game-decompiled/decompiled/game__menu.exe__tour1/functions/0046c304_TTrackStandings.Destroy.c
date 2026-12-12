
/* ==== TTrackStandings.Destroy @ 0046c304 ==== 
 * signature: undefined TTrackStandings.Destroy(void)
 * body: 0046c304-0046c342
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTrackStandings_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[1]);
  piVar1[1] = 0;
  FUN_00402e80((int *)piVar1[2]);
  piVar1[2] = 0;
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


