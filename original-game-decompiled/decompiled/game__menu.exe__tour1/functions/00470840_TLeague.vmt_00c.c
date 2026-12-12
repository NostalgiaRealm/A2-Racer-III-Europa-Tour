
/* ==== TLeague.vmt_00c @ 00470840 ==== 
 * signature: undefined __register TLeague.vmt_00c(int param_1, int * param_2)
 * body: 00470840-00470893
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLeague_vmt_00c(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_2);
  (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_2);
  (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),param_2);
  FUN_00447a98(param_2,param_1 + 0x44);
  FUN_00447a98(param_2,param_1 + 0x40);
  bVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 0x18 + (uint)bVar2 * 4);
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
    bVar2 = bVar2 + 1;
  } while (bVar2 != 10);
  return;
}


