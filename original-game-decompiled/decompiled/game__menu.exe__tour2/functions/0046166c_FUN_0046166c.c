
/* ==== FUN_0046166c @ 0046166c ==== 
 * signature: undefined __register FUN_0046166c(int param_1, int param_2)
 * body: 0046166c-004616ce
 */

void FUN_0046166c(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0046b094(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c),param_2);
  iVar1 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,param_2);
  FUN_004199d8(*(int **)(*(int *)(param_1 + 0x304) + 0x118),*(undefined4 **)(iVar1 + 0x70));
  iVar1 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,param_2);
  if (*(char *)(iVar1 + 0x78) != '\0') {
    FUN_00461380(param_1,1);
  }
  FUN_00461950(param_1);
  return;
}


