
/* ==== TTournamentState.vmt_008 @ 0046ccb4 ==== 
 * signature: undefined __register TTournamentState.vmt_008(int param_1, int * param_2)
 * body: 0046ccb4-0046cd01
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTournamentState_vmt_008(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  uint local_10;
  
  local_10 = (uint)*(byte *)(param_1 + 4);
  FUN_00447abc(param_2,&local_10);
  FUN_00410fc8(param_2,param_1 + 5,3);
  bVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 8 + (uint)bVar2 * 4);
    (**(code **)(*piVar1 + 8))(piVar1,param_2);
    bVar2 = bVar2 + 1;
  } while (bVar2 != 3);
  FUN_00447abc(param_2,param_1 + 0x18);
  return;
}


