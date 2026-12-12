
/* ==== FUN_0044a524 @ 0044a524 ==== 
 * signature: undefined __register FUN_0044a524(int param_1, int param_2)
 * body: 0044a524-0044a555
 */

void FUN_0044a524(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040f1b0(*(int *)(param_1 + 0x48),param_2);
  if (iVar1 != -1) {
    FUN_0040f03c(*(int **)(param_1 + 0x48),iVar1);
    FUN_00428514(param_2,0x4402,0,0);
  }
  return;
}


