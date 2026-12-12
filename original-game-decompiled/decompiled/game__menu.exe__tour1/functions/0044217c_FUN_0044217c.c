
/* ==== FUN_0044217c @ 0044217c ==== 
 * signature: undefined __register FUN_0044217c(int param_1)
 * body: 0044217c-00442192
 */

void FUN_0044217c(int param_1)

{
  *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + -1;
  if ((*(short *)(param_1 + 0x78) == 0) && ((*(byte *)(param_1 + 0x7a) & 0x10) != 0)) {
    FUN_00442194(param_1);
  }
  return;
}


