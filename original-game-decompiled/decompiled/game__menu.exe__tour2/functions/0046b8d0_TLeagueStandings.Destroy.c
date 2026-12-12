
/* ==== TLeagueStandings.Destroy @ 0046b8d0 ==== 
 * signature: undefined TLeagueStandings.Destroy(void)
 * body: 0046b8d0-0046b90e
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TLeagueStandings_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[6]);
  piVar1[6] = 0;
  FUN_00402e70((int *)piVar1[7]);
  piVar1[7] = 0;
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


