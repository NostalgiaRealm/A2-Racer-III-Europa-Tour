
/* ==== FUN_00442658 @ 00442658 ==== 
 * signature: undefined __register FUN_00442658(int param_1, int * param_2)
 * body: 00442658-00442687
 */

void FUN_00442658(int param_1,int *param_2)

{
  while( true ) {
    if (param_1 == 0) {
      FUN_00403a3c(param_2);
      return;
    }
    if (*(int *)(param_1 + 0x74) != 0) break;
    param_1 = *(int *)(param_1 + 0x24);
  }
  FUN_00403ad4(param_2,*(int *)(param_1 + 0x74));
  return;
}


