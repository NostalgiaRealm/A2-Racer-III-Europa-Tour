
/* ==== FUN_0042f450 @ 0042f450 ==== 
 * signature: undefined __register FUN_0042f450(int param_1)
 * body: 0042f450-0042f463
 */

void FUN_0042f450(int param_1)

{
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
  if (*(int *)(param_1 + 0x68) < 1) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    FUN_00430c30(param_1);
  }
  return;
}


