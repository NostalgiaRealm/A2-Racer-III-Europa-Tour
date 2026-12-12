
/* ==== FUN_0046b9b8 @ 0046b9b8 ==== 
 * signature: undefined __register FUN_0046b9b8(int param_1, int param_2)
 * body: 0046b9b8-0046b9ca
 */

void FUN_0046b9b8(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = param_2;
    FUN_0046ce18();
  }
  return;
}


