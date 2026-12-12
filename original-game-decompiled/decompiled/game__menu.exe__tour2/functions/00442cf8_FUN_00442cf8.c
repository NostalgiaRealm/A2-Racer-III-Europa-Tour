
/* ==== FUN_00442cf8 @ 00442cf8 ==== 
 * signature: undefined __register FUN_00442cf8(int param_1, int param_2)
 * body: 00442cf8-00442d57
 */

void FUN_00442cf8(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x30)) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x34)) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (param_2 == *(int *)(DAT_004757b0 + 0x58)) {
    *(undefined4 *)(DAT_004757b0 + 0x58) = 0;
  }
  if (param_2 == *(int *)(DAT_004757b0 + 0x5c)) {
    *(undefined4 *)(DAT_004757b0 + 0x5c) = 0;
    *(undefined4 *)(DAT_004757b0 + 0x60) = 0;
  }
  if (param_2 == *(int *)(DAT_004757b0 + 0x6c)) {
    *(undefined4 *)(DAT_004757b0 + 0x6c) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x48)) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  FUN_00441c84(DAT_004757b0);
  return;
}


