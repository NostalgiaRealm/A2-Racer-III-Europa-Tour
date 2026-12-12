
/* ==== FUN_00436d20 @ 00436d20 ==== 
 * signature: undefined4 __register FUN_00436d20(int param_1)
 * body: 00436d20-00436d3f
 */

undefined4 FUN_00436d20(int param_1)

{
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x2c))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


