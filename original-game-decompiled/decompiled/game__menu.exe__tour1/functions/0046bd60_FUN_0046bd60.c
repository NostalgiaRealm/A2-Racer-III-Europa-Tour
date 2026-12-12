
/* ==== FUN_0046bd60 @ 0046bd60 ==== 
 * signature: undefined __register FUN_0046bd60(int param_1, int param_2)
 * body: 0046bd60-0046bd72
 */

void FUN_0046bd60(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = param_2;
    FUN_0046ce18();
  }
  return;
}


