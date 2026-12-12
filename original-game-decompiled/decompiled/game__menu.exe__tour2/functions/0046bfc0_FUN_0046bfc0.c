
/* ==== FUN_0046bfc0 @ 0046bfc0 ==== 
 * signature: undefined __register FUN_0046bfc0(int param_1, char param_2)
 * body: 0046bfc0-0046bfd2
 */

void FUN_0046bfc0(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 4)) {
    *(char *)(param_1 + 4) = param_2;
    FUN_0046c0d4();
  }
  return;
}


