
/* ==== FUN_0046c1d4 @ 0046c1d4 ==== 
 * signature: undefined FUN_0046c1d4(void)
 * body: 0046c1d4-0046c1e6
 */

void FUN_0046c1d4(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = param_2;
    FUN_0046ce18();
  }
  return;
}


