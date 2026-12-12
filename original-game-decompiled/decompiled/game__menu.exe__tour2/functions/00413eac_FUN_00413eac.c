
/* ==== FUN_00413eac @ 00413eac ==== 
 * signature: undefined __register FUN_00413eac(int param_1, int param_2)
 * body: 00413eac-00413ed0
 */

void FUN_00413eac(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 4) = 0;
  FUN_0040f2e4(*(int **)(param_1 + 0x10),param_2);
  if ((*(int **)(param_1 + 0x10))[2] == 0) {
    FUN_00402e70(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


