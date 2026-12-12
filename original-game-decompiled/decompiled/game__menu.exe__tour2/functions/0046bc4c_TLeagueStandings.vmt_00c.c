
/* ==== TLeagueStandings.vmt_00c @ 0046bc4c ==== 
 * signature: undefined TLeagueStandings.vmt_00c(void)
 * body: 0046bc4c-0046bc92
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLeagueStandings_vmt_00c(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uStack_c;
  
  uStack_c = param_3;
  FUN_00447a88(param_2,&uStack_c);
  *(undefined1 *)(param_1 + 4) = (undefined1)uStack_c;
  FUN_00447a88(param_2,param_1 + 8);
  FUN_00410f3c(param_2,param_1 + 0xc,10);
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(*(int **)(param_1 + 0x18),param_2);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(*(int **)(param_1 + 0x1c),param_2);
  return;
}


