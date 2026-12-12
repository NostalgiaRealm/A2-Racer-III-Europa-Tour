
/* ==== TRacerLeaguePoints.vmt_004 @ 0046b700 ==== 
 * signature: undefined TRacerLeaguePoints.vmt_004(void)
 * body: 0046b700-0046b750
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRacerLeaguePoints_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a5d4);
  param_1[1] = *(int *)(iVar1 + 4);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a5d4);
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar1 + 8);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a5d4);
  *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)(iVar1 + 10);
  return;
}


