
/* ==== TLeagueStandings.vmt_004 @ 0046c4e4 ==== 
 * signature: undefined __register TLeagueStandings.vmt_004(int * param_1, int * param_2)
 * body: 0046c4e4-0046c570
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLeagueStandings_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TLeagueStandings_vmt_000_0046b308);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 4);
  FUN_00403010(param_2,(int)&PTR_TLeagueStandings_vmt_000_0046b308);
  param_1[2] = *(int *)(iVar1 + 8);
  FUN_00403010(param_2,(int)&PTR_TLeagueStandings_vmt_000_0046b308);
  param_1[3] = *(int *)(iVar1 + 0xc);
  param_1[4] = *(int *)(iVar1 + 0x10);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(iVar1 + 0x14);
  FUN_00403010(param_2,(int)&PTR_TLeagueStandings_vmt_000_0046b308);
  (**(code **)(*(int *)param_1[6] + 4))((int *)param_1[6],*(undefined4 *)(iVar1 + 0x18));
  FUN_00403010(param_2,(int)&PTR_TLeagueStandings_vmt_000_0046b308);
  (**(code **)(*(int *)param_1[7] + 4))((int *)param_1[7],*(undefined4 *)(iVar1 + 0x1c));
  return;
}


