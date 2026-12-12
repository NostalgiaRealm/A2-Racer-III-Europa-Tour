
/* ==== FUN_0044216c @ 0044216c ==== 
 * signature: undefined __register FUN_0044216c(int param_1)
 * body: 0044216c-00442182
 */

void FUN_0044216c(int param_1)

{
  *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + -1;
  if ((*(short *)(param_1 + 0x78) == 0) && ((*(byte *)(param_1 + 0x7a) & 0x10) != 0)) {
    FUN_00442184(param_1);
  }
  return;
}


