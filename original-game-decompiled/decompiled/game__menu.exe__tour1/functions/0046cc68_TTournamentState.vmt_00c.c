
/* ==== TTournamentState.vmt_00c @ 0046cc68 ==== 
 * signature: undefined __register TTournamentState.vmt_00c(int param_1, int * param_2, undefined4 param_3)
 * body: 0046cc68-0046ccb3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTournamentState_vmt_00c(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  undefined4 local_10;
  
  local_10 = param_3;
  FUN_00447a98(param_2,&local_10);
  *(char *)(param_1 + 4) = (char)local_10;
  FUN_00410f4c(param_2,param_1 + 5,3);
  bVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 8 + (uint)bVar2 * 4);
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
    bVar2 = bVar2 + 1;
  } while (bVar2 != 3);
  FUN_00447a98(param_2,param_1 + 0x18);
  return;
}


