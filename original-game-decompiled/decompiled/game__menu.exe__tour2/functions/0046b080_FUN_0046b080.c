
/* ==== FUN_0046b080 @ 0046b080 ==== 
 * signature: undefined __register FUN_0046b080(int param_1, int param_2)
 * body: 0046b080-0046b092
 */

void FUN_0046b080(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = param_2;
    FUN_0046c0d4();
  }
  return;
}


