
/* ==== FUN_0046ad14 @ 0046ad14 ==== 
 * signature: undefined __register FUN_0046ad14(int param_1, char param_2)
 * body: 0046ad14-0046ad26
 */

void FUN_0046ad14(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x18)) {
    *(char *)(param_1 + 0x18) = param_2;
    FUN_0046c0d4();
  }
  return;
}


