
/* ==== FUN_004365a8 @ 004365a8 ==== 
 * signature: undefined __register FUN_004365a8(int param_1, int param_2)
 * body: 004365a8-004365c5
 */

void FUN_004365a8(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_00434acc();
  }
  FUN_0040f128(*(int **)(param_1 + 0x50),param_2);
  return;
}


