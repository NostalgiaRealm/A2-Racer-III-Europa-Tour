
/* ==== FUN_00437ab4 @ 00437ab4 ==== 
 * signature: undefined __register FUN_00437ab4(int param_1, int param_2)
 * body: 00437ab4-00437ace
 */

void FUN_00437ab4(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0043579c(*(int **)(param_1 + 0x28),*(int *)(param_2 + 0x28));
    return;
  }
  FUN_0043579c(*(int **)(param_1 + 0x28),0);
  return;
}


