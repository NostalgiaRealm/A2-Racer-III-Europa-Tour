
/* ==== FUN_00414750 @ 00414750 ==== 
 * signature: undefined __register FUN_00414750(int param_1, int param_2)
 * body: 00414750-0041475b
 */

void FUN_00414750(int param_1,int param_2)

{
  *(int *)(param_2 + 0xc) = param_1;
  FUN_0040f000(*(undefined4 **)(param_1 + 0x3c),param_2);
  return;
}


