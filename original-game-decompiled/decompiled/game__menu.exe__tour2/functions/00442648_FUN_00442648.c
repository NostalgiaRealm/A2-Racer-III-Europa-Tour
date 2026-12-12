
/* ==== FUN_00442648 @ 00442648 ==== 
 * signature: undefined __register FUN_00442648(int param_1, int * param_2)
 * body: 00442648-00442677
 */

void FUN_00442648(int param_1,int *param_2)

{
  while( true ) {
    if (param_1 == 0) {
      FUN_00403a2c(param_2);
      return;
    }
    if (*(int *)(param_1 + 0x74) != 0) break;
    param_1 = *(int *)(param_1 + 0x24);
  }
  FUN_00403ac4(param_2,*(int *)(param_1 + 0x74));
  return;
}


