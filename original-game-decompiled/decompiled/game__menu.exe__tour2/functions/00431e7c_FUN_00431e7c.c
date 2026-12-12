
/* ==== FUN_00431e7c @ 00431e7c ==== 
 * signature: int __register FUN_00431e7c(int param_1)
 * body: 00431e7c-00431e90
 */

int FUN_00431e7c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar1 = FUN_0040f1b0(*(int *)(*(int *)(param_1 + 0x44) + 0x24),param_1);
    return iVar1;
  }
  return -1;
}


