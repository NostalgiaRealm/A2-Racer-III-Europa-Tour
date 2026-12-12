
/* ==== FUN_0046bbe4 @ 0046bbe4 ==== 
 * signature: undefined __register FUN_0046bbe4(int param_1, int param_2)
 * body: 0046bbe4-0046bbf6
 */

void FUN_0046bbe4(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x1c)) {
    *(int *)(param_1 + 0x1c) = param_2;
    FUN_0046ce18();
  }
  return;
}


