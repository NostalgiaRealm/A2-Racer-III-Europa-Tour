
/* ==== FUN_0046b514 @ 0046b514 ==== 
 * signature: undefined __register FUN_0046b514(int param_1, int param_2)
 * body: 0046b514-0046b526
 */

void FUN_0046b514(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = param_2;
    FUN_0046ce18();
  }
  return;
}


