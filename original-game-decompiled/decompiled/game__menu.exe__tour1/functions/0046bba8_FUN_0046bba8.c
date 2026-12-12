
/* ==== FUN_0046bba8 @ 0046bba8 ==== 
 * signature: undefined __register FUN_0046bba8(int param_1, int param_2)
 * body: 0046bba8-0046bbba
 */

void FUN_0046bba8(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = param_2;
    FUN_0046ce18();
  }
  return;
}


