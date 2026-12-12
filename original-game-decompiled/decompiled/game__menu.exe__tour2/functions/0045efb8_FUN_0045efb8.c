
/* ==== FUN_0045efb8 @ 0045efb8 ==== 
 * signature: undefined __register FUN_0045efb8(int param_1, undefined4 param_2)
 * body: 0045efb8-0045f008
 */

void FUN_0045efb8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x304) = param_2;
  iVar1 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(param_1 + 800)));
  iVar1 = FUN_0046fa44(iVar1,*(int *)(param_1 + 0x304));
  iVar1 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,iVar1);
  FUN_004199d8(*(int **)(*(int *)(param_1 + 0x2ec) + 0x118),*(undefined4 **)(iVar1 + 0x70));
  FUN_0045eebc(param_1);
  return;
}


