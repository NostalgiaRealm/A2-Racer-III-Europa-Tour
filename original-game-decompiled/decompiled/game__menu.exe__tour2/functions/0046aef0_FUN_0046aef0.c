
/* ==== FUN_0046aef0 @ 0046aef0 ==== 
 * signature: undefined __register FUN_0046aef0(int param_1, int param_2)
 * body: 0046aef0-0046af02
 */

void FUN_0046aef0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x18) = param_2;
    FUN_0046c0d4();
  }
  return;
}


