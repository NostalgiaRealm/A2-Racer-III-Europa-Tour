
/* ==== TLeagueStandings.Destroy @ 0046c5d4 ==== 
 * signature: undefined TLeagueStandings.Destroy(void)
 * body: 0046c5d4-0046c612
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TLeagueStandings_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[6]);
  piVar1[6] = 0;
  FUN_00402e80((int *)piVar1[7]);
  piVar1[7] = 0;
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


