
/* ==== FUN_004117ac @ 004117ac ==== 
 * signature: undefined __register FUN_004117ac(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004117ac-004117f0
 */

void FUN_004117ac(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0040f1b0(*(int *)(param_4 + -4),param_1);
  if (iVar1 != -1) {
    FUN_0040f03c(*(int **)(param_4 + -4),iVar1);
  }
  iVar1 = FUN_0040f1b0(*(int *)(param_4 + -8),param_1);
  if (iVar1 < 0) {
    FUN_0040f000(*(undefined4 **)(param_4 + -8),param_1);
  }
  return;
}


