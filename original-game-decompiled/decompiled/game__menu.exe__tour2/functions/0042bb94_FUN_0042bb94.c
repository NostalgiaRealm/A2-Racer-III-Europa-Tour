
/* ==== FUN_0042bb94 @ 0042bb94 ==== 
 * signature: undefined4 __register FUN_0042bb94(int param_1, int param_2)
 * body: 0042bb94-0042bbb5
 */

undefined4 FUN_0042bb94(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x134) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0040f118(*(int **)(param_1 + 0x134),param_2);
  }
  return uVar1;
}


