
/* ==== TLeagueStandings.vmt_008 @ 0046bc94 ==== 
 * signature: undefined TLeagueStandings.vmt_008(void)
 * body: 0046bc94-0046bcdc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLeagueStandings_vmt_008(int param_1,int *param_2)

{
  uint uStack_c;
  
  uStack_c = (uint)*(byte *)(param_1 + 4);
  FUN_00447aac(param_2,&uStack_c);
  FUN_00447aac(param_2,param_1 + 8);
  FUN_00410fb8(param_2,param_1 + 0xc,10);
  (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18),param_2);
  (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(int **)(param_1 + 0x1c),param_2);
  return;
}


