
/* ==== FUN_00431e8c @ 00431e8c ==== 
 * signature: int __register FUN_00431e8c(int param_1)
 * body: 00431e8c-00431ea0
 */

int FUN_00431e8c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar1 = FUN_0040f1c0(*(int *)(*(int *)(param_1 + 0x44) + 0x24),param_1);
    return iVar1;
  }
  return -1;
}


