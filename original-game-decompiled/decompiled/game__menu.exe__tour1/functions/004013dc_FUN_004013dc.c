
/* ==== FUN_004013dc @ 004013dc ==== 
 * signature: undefined __register FUN_004013dc(int param_1)
 * body: 004013dc-004013e1
 */

void FUN_004013dc(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


