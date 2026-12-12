
/* ==== FUN_0046bc34 @ 0046bc34 ==== 
 * signature: undefined __register FUN_0046bc34(int param_1, int param_2)
 * body: 0046bc34-0046bc46
 */

void FUN_0046bc34(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = param_2;
    FUN_0046ce18();
  }
  return;
}


