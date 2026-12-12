
/* ==== FUN_00448d74 @ 00448d74 ==== 
 * signature: undefined __register FUN_00448d74(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00448d74-00448d94
 */

void FUN_00448d74(int param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_00448d18(param_1);
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_00403a80((int *)(param_1 + 0x10),param_3);
  return;
}


