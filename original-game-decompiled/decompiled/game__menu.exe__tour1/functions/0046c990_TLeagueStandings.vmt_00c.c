
/* ==== TLeagueStandings.vmt_00c @ 0046c990 ==== 
 * signature: undefined TLeagueStandings.vmt_00c(void)
 * body: 0046c990-0046c9d6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLeagueStandings_vmt_00c(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uStack_c;
  
  uStack_c = param_3;
  FUN_00447a98(param_2,&uStack_c);
  *(char *)(param_1 + 4) = (char)uStack_c;
  FUN_00447a98(param_2,param_1 + 8);
  FUN_00410f4c(param_2,param_1 + 0xc,10);
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(*(int **)(param_1 + 0x18),param_2);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(*(int **)(param_1 + 0x1c),param_2);
  return;
}


