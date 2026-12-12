
/* ==== FUN_00411784 @ 00411784 ==== 
 * signature: undefined __register FUN_00411784(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00411784-004117bb
 */

void FUN_00411784(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0040f1c0(*(int *)(param_4 + -4),param_1);
  if (iVar1 < 0) {
    iVar1 = FUN_0040f1c0(*(int *)(param_4 + -8),param_1);
    if (-1 < iVar1) {
      FUN_0040f010(*(undefined4 **)(param_4 + -4),param_1);
    }
  }
  return;
}


