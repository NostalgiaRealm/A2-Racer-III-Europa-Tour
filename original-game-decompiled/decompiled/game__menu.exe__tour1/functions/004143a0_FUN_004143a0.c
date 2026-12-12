
/* ==== FUN_004143a0 @ 004143a0 ==== 
 * signature: undefined4 __register FUN_004143a0(int param_1)
 * body: 004143a0-004143ad
 */

undefined4 FUN_004143a0(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  }
  return 0;
}


