
/* ==== FUN_0043b000 @ 0043b000 ==== 
 * signature: undefined __register FUN_0043b000(int param_1)
 * body: 0043b000-0043b012
 */

void FUN_0043b000(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 5) = DAT_004757e0;
    DAT_004757e0 = param_1;
  }
  return;
}


