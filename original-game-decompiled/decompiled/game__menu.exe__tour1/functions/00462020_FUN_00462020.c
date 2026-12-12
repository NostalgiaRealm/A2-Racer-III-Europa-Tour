
/* ==== FUN_00462020 @ 00462020 ==== 
 * signature: undefined __register FUN_00462020(int param_1, int param_2)
 * body: 00462020-00462082
 */

void FUN_00462020(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0046bd74(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c),param_2);
  iVar1 = FUN_00470e28(*(int *)PTR_DAT_00474fb0,param_2);
  FUN_004199e8(*(int **)(*(int *)(param_1 + 0x304) + 0x118),*(undefined4 **)(iVar1 + 0x70));
  iVar1 = FUN_00470e28(*(int *)PTR_DAT_00474fb0,param_2);
  if (*(char *)(iVar1 + 0x78) != '\0') {
    FUN_00461d34(param_1,1);
  }
  FUN_00462388(param_1);
  return;
}


