
/* ==== TRacerLeaguePoints.vmt_00c @ 0046b754 ==== 
 * signature: undefined TRacerLeaguePoints.vmt_00c(void)
 * body: 0046b754-0046b796
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRacerLeaguePoints_vmt_00c(int param_1,int *param_2)

{
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  
  FUN_00447a88(param_2,param_1 + 4);
  FUN_00447aa0(param_2,param_1 + 10);
  FUN_00447a88(param_2,auStack_10);
  *(undefined1 *)(param_1 + 8) = auStack_10[0];
  FUN_00447a88(param_2,auStack_c);
  *(undefined1 *)(param_1 + 9) = auStack_c[0];
  return;
}


