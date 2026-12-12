
/* ==== FUN_00413ebc @ 00413ebc ==== 
 * signature: undefined __register FUN_00413ebc(int param_1, int param_2)
 * body: 00413ebc-00413ee0
 */

void FUN_00413ebc(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 4) = 0;
  FUN_0040f2f4(*(int **)(param_1 + 0x10),param_2);
  if ((*(int **)(param_1 + 0x10))[2] == 0) {
    FUN_00402e80(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


