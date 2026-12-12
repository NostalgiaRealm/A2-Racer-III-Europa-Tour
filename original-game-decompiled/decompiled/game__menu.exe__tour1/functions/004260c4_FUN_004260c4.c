
/* ==== FUN_004260c4 @ 004260c4 ==== 
 * signature: undefined __register FUN_004260c4(int * param_1, int param_2)
 * body: 004260c4-004260e2
 */

void FUN_004260c4(int *param_1,int param_2)

{
  FUN_0040f2f4((int *)*param_1,param_2);
  if (*(int *)(*param_1 + 8) == 0) {
    FUN_00402e80((int *)*param_1);
    *param_1 = 0;
  }
  return;
}


