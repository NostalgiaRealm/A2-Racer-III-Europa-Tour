
/* ==== FUN_00433714 @ 00433714 ==== 
 * signature: undefined __register FUN_00433714(int param_1, int param_2)
 * body: 00433714-00433725
 */

void FUN_00433714(int param_1,int param_2)

{
  *(int *)(param_2 + 4) = param_1;
  if (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
    FUN_0040f010(*(undefined4 **)(param_1 + 0x40),param_2);
  }
  return;
}


