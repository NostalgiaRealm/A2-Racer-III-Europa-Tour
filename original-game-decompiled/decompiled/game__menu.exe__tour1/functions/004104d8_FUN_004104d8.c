
/* ==== FUN_004104d8 @ 004104d8 ==== 
 * signature: undefined __register FUN_004104d8(int param_1, int * param_2)
 * body: 004104d8-00410508
 */

void FUN_004104d8(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  FUN_00405174((int *)(param_1 + 8),param_2);
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1);
  }
  return;
}


