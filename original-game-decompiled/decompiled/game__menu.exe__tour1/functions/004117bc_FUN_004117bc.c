
/* ==== FUN_004117bc @ 004117bc ==== 
 * signature: undefined __register FUN_004117bc(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004117bc-00411800
 */

void FUN_004117bc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0040f1c0(*(int *)(param_4 + -4),param_1);
  if (iVar1 != -1) {
    FUN_0040f04c(*(int **)(param_4 + -4),iVar1);
  }
  iVar1 = FUN_0040f1c0(*(int *)(param_4 + -8),param_1);
  if (iVar1 < 0) {
    FUN_0040f010(*(undefined4 **)(param_4 + -8),param_1);
  }
  return;
}


