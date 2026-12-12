
/* ==== FUN_0046af04 @ 0046af04 ==== 
 * signature: undefined __register FUN_0046af04(int param_1, int param_2)
 * body: 0046af04-0046af16
 */

void FUN_0046af04(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x1c)) {
    *(int *)(param_1 + 0x1c) = param_2;
    FUN_0046c0d4();
  }
  return;
}


