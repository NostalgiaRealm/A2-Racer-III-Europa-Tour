
/* ==== FUN_0046ac74 @ 0046ac74 ==== 
 * signature: undefined __register FUN_0046ac74(int param_1, char param_2)
 * body: 0046ac74-0046ac86
 */

void FUN_0046ac74(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x17)) {
    *(char *)(param_1 + 0x17) = param_2;
    FUN_0046c0d4();
  }
  return;
}


