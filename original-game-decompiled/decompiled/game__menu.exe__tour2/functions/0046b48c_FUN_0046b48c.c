
/* ==== FUN_0046b48c @ 0046b48c ==== 
 * signature: undefined __register FUN_0046b48c(int param_1, int param_2)
 * body: 0046b48c-0046b49e
 */

void FUN_0046b48c(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = param_2;
    FUN_0046c0d4();
  }
  return;
}


