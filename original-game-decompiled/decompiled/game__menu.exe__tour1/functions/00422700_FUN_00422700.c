
/* ==== FUN_00422700 @ 00422700 ==== 
 * signature: undefined4 __register FUN_00422700(int param_1)
 * body: 00422700-0042271f
 */

undefined4 FUN_00422700(int param_1)

{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x20))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


