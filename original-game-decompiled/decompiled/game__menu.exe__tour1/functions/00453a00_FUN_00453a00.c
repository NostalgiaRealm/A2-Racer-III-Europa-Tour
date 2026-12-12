
/* ==== FUN_00453a00 @ 00453a00 ==== 
 * signature: undefined __register FUN_00453a00(int param_1, int * param_2)
 * body: 00453a00-00453a3e
 */

void FUN_00453a00(int param_1,int *param_2)

{
  FUN_00403a90(param_2,*(undefined4 **)(param_1 + 0x1f0));
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 0x1f5);
  param_2[2] = *(int *)(param_1 + 0x20c);
  FUN_00403a90(param_2 + 3,*(undefined4 **)(param_1 + 0x214));
  param_2[4] = *(int *)(param_1 + 0x210);
  return;
}


