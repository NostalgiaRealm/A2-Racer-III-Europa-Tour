
/* ==== TStatic.vmt_008 @ 00470ec8 ==== 
 * signature: undefined __register TStatic.vmt_008(int param_1, int * param_2)
 * body: 00470ec8-00470f07
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatic_vmt_008(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  
  (**(code **)(**(int **)(param_1 + 4) + 8))(*(int **)(param_1 + 4),param_2);
  (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8),param_2);
  FUN_00447abc(param_2,param_1 + 0x1c);
  bVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 0xc + (uint)bVar2 * 4);
    (**(code **)(*piVar1 + 8))(piVar1,param_2);
    bVar2 = bVar2 + 1;
  } while (bVar2 != 3);
  return;
}


