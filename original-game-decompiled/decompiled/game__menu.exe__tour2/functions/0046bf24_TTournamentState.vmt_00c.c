
/* ==== TTournamentState.vmt_00c @ 0046bf24 ==== 
 * signature: undefined __register TTournamentState.vmt_00c(int param_1, int * param_2, undefined4 param_3)
 * body: 0046bf24-0046bf6f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTournamentState_vmt_00c(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  undefined4 local_10;
  
  local_10 = param_3;
  FUN_00447a88(param_2,&local_10);
  *(undefined1 *)(param_1 + 4) = (undefined1)local_10;
  FUN_00410f3c(param_2,param_1 + 5,3);
  bVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 8 + (uint)bVar2 * 4);
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
    bVar2 = bVar2 + 1;
  } while (bVar2 != 3);
  FUN_00447a88(param_2,param_1 + 0x18);
  return;
}


