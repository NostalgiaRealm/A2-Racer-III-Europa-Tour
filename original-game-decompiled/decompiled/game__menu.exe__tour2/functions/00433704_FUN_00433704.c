
/* ==== FUN_00433704 @ 00433704 ==== 
 * signature: undefined __register FUN_00433704(int param_1, int param_2)
 * body: 00433704-00433715
 */

void FUN_00433704(int param_1,int param_2)

{
  *(int *)(param_2 + 4) = param_1;
  if (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
    FUN_0040f000(*(undefined4 **)(param_1 + 0x40),param_2);
  }
  return;
}


