
/* ==== FUN_0046bbd0 @ 0046bbd0 ==== 
 * signature: undefined __register FUN_0046bbd0(int param_1, int param_2)
 * body: 0046bbd0-0046bbe2
 */

void FUN_0046bbd0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x18) = param_2;
    FUN_0046ce18();
  }
  return;
}


