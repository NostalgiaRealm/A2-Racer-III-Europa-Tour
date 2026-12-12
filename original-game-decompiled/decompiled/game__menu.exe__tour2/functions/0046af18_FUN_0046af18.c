
/* ==== FUN_0046af18 @ 0046af18 ==== 
 * signature: undefined __register FUN_0046af18(int param_1, int param_2)
 * body: 0046af18-0046af2a
 */

void FUN_0046af18(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = param_2;
    FUN_0046c0d4();
  }
  return;
}


