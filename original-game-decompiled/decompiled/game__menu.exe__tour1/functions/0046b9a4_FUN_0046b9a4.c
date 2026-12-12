
/* ==== FUN_0046b9a4 @ 0046b9a4 ==== 
 * signature: undefined __register FUN_0046b9a4(int param_1, int param_2)
 * body: 0046b9a4-0046b9b6
 */

void FUN_0046b9a4(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_0046ce18();
  }
  return;
}


