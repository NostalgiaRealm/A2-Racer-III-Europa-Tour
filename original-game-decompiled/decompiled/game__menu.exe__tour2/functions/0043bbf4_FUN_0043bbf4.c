
/* ==== FUN_0043bbf4 @ 0043bbf4 ==== 
 * signature: undefined __register FUN_0043bbf4(int param_1, int param_2)
 * body: 0043bbf4-0043bc0a
 */

void FUN_0043bbf4(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0043c110(*(int *)(param_1 + 4));
  return;
}


