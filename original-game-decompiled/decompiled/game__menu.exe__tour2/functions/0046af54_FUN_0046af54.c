
/* ==== FUN_0046af54 @ 0046af54 ==== 
 * signature: undefined __register FUN_0046af54(int param_1, int param_2)
 * body: 0046af54-0046af66
 */

void FUN_0046af54(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = param_2;
    FUN_0046c0d4();
  }
  return;
}


