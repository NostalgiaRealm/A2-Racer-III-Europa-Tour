
/* ==== FUN_0043bc04 @ 0043bc04 ==== 
 * signature: undefined __register FUN_0043bc04(int param_1, int param_2)
 * body: 0043bc04-0043bc1a
 */

void FUN_0043bc04(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0043c120(*(int *)(param_1 + 4));
  return;
}


