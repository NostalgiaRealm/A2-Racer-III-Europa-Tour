
/* ==== TRacerLeaguePoints.vmt_008 @ 0046c49c ==== 
 * signature: undefined __register TRacerLeaguePoints.vmt_008(int param_1, int * param_2)
 * body: 0046c49c-0046c4e2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRacerLeaguePoints_vmt_008(int param_1,int *param_2)

{
  uint local_10;
  uint local_c;
  
  FUN_00447abc(param_2,param_1 + 4);
  FUN_00447ad4(param_2,param_1 + 10);
  local_10 = (uint)*(byte *)(param_1 + 8);
  FUN_00447abc(param_2,&local_10);
  local_c = (uint)*(byte *)(param_1 + 9);
  FUN_00447abc(param_2,&local_c);
  return;
}


