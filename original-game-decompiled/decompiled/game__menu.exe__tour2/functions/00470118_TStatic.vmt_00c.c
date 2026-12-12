
/* ==== TStatic.vmt_00c @ 00470118 ==== 
 * signature: undefined TStatic.vmt_00c(void)
 * body: 00470118-00470157
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatic_vmt_00c(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_2);
  (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_2);
  FUN_00447a88(param_2,param_1 + 0x1c);
  bVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 0xc + (uint)bVar2 * 4);
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
    bVar2 = bVar2 + 1;
  } while (bVar2 != 3);
  return;
}


