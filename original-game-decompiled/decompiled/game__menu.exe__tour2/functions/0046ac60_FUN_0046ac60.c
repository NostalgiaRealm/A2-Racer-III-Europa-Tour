
/* ==== FUN_0046ac60 @ 0046ac60 ==== 
 * signature: undefined __register FUN_0046ac60(int param_1, char param_2)
 * body: 0046ac60-0046ac72
 */

void FUN_0046ac60(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x15)) {
    *(char *)(param_1 + 0x15) = param_2;
    FUN_0046c0d4();
  }
  return;
}


