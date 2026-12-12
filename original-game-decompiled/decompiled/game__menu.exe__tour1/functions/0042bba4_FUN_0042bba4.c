
/* ==== FUN_0042bba4 @ 0042bba4 ==== 
 * signature: undefined4 __register FUN_0042bba4(int param_1, int param_2)
 * body: 0042bba4-0042bbc5
 */

undefined4 FUN_0042bba4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x134) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0040f128(*(int **)(param_1 + 0x134),param_2);
  }
  return uVar1;
}


