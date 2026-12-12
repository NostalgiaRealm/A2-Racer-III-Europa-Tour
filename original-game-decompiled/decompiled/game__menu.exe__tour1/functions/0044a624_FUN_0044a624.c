
/* ==== FUN_0044a624 @ 0044a624 ==== 
 * signature: undefined __register FUN_0044a624(int param_1, int param_2)
 * body: 0044a624-0044a655
 */

void FUN_0044a624(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040f1c0(*(int *)(param_1 + 0x48),param_2);
  if (iVar1 != -1) {
    FUN_0040f04c(*(int **)(param_1 + 0x48),iVar1);
    FUN_00428524(param_2,0x4402,0,0);
  }
  return;
}


