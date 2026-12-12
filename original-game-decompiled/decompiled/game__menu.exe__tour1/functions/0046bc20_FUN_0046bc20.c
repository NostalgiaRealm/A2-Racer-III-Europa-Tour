
/* ==== FUN_0046bc20 @ 0046bc20 ==== 
 * signature: undefined __register FUN_0046bc20(int param_1, int param_2)
 * body: 0046bc20-0046bc32
 */

void FUN_0046bc20(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x24)) {
    *(int *)(param_1 + 0x24) = param_2;
    FUN_0046ce18();
  }
  return;
}


