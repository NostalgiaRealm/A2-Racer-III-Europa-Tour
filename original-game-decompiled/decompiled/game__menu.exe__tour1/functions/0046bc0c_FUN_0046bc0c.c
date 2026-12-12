
/* ==== FUN_0046bc0c @ 0046bc0c ==== 
 * signature: undefined __register FUN_0046bc0c(int param_1, int param_2)
 * body: 0046bc0c-0046bc1e
 */

void FUN_0046bc0c(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_0046ce18();
  }
  return;
}


