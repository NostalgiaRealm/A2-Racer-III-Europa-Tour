
/* ==== FUN_004292ac @ 004292ac ==== 
 * signature: undefined4 __register FUN_004292ac(int param_1)
 * body: 004292ac-004292cb
 */

undefined4 FUN_004292ac(int param_1)

{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x5c) + 8))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


