
/* ==== FUN_00411774 @ 00411774 ==== 
 * signature: undefined __register FUN_00411774(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00411774-004117ab
 */

void FUN_00411774(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0040f1b0(*(int *)(param_4 + -4),param_1);
  if (iVar1 < 0) {
    iVar1 = FUN_0040f1b0(*(int *)(param_4 + -8),param_1);
    if (-1 < iVar1) {
      FUN_0040f000(*(undefined4 **)(param_4 + -4),param_1);
    }
  }
  return;
}


