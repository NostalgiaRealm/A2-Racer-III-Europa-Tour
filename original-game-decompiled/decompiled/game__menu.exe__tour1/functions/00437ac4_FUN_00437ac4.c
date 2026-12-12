
/* ==== FUN_00437ac4 @ 00437ac4 ==== 
 * signature: undefined __register FUN_00437ac4(int param_1, int param_2)
 * body: 00437ac4-00437ade
 */

void FUN_00437ac4(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_004357ac(*(int **)(param_1 + 0x28),*(int *)(param_2 + 0x28));
    return;
  }
  FUN_004357ac(*(int **)(param_1 + 0x28),0);
  return;
}


