
/* ==== FUN_004260b4 @ 004260b4 ==== 
 * signature: undefined __register FUN_004260b4(int * param_1, int param_2)
 * body: 004260b4-004260d2
 */

void FUN_004260b4(int *param_1,int param_2)

{
  FUN_0040f2e4((int *)*param_1,param_2);
  if (*(int *)(*param_1 + 8) == 0) {
    FUN_00402e70((int *)*param_1);
    *param_1 = 0;
  }
  return;
}


