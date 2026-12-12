
/* ==== FUN_0045f814 @ 0045f814 ==== 
 * signature: undefined __register FUN_0045f814(int param_1, undefined4 param_2)
 * body: 0045f814-0045f864
 */

void FUN_0045f814(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x304) = param_2;
  iVar1 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(param_1 + 800)));
  iVar1 = FUN_004707b4(iVar1,*(int *)(param_1 + 0x304));
  iVar1 = FUN_00470e28(*(int *)PTR_DAT_00474fb0,iVar1);
  FUN_004199e8(*(int **)(*(int *)(param_1 + 0x2ec) + 0x118),*(undefined4 **)(iVar1 + 0x70));
  FUN_0045f708(param_1);
  return;
}


