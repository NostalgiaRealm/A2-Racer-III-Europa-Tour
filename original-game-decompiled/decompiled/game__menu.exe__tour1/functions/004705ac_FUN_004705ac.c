
/* ==== FUN_004705ac @ 004705ac ==== 
 * signature: undefined __register FUN_004705ac(int param_1, int param_2)
 * body: 004705ac-004705ba
 */

void FUN_004705ac(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xc4)) {
    *(int *)(param_1 + 0xc4) = param_2;
  }
  return;
}


