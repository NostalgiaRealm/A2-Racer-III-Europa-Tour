
/* ==== FUN_0046af40 @ 0046af40 ==== 
 * signature: undefined __register FUN_0046af40(int param_1, int param_2)
 * body: 0046af40-0046af52
 */

void FUN_0046af40(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x24)) {
    *(int *)(param_1 + 0x24) = param_2;
    FUN_0046c0d4();
  }
  return;
}


