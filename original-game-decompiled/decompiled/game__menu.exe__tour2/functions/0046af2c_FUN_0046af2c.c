
/* ==== FUN_0046af2c @ 0046af2c ==== 
 * signature: undefined __register FUN_0046af2c(int param_1, int param_2)
 * body: 0046af2c-0046af3e
 */

void FUN_0046af2c(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_0046c0d4();
  }
  return;
}


