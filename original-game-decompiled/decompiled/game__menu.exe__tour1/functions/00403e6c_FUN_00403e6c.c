
/* ==== FUN_00403e6c @ 00403e6c ==== 
 * signature: undefined __register FUN_00403e6c(int param_1)
 * body: 00403e6c-00403e79
 */

void FUN_00403e6c(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     (iVar1 = *(int *)(param_1 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_1 + -8))) {
    *(int *)(param_1 + -8) = iVar1;
  }
  return;
}


