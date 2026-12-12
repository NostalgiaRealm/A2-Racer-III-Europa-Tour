
/* ==== FUN_0046b918 @ 0046b918 ==== 
 * signature: undefined __register FUN_0046b918(int param_1, undefined4 param_2)
 * body: 0046b918-0046b94b
 */

void FUN_0046b918(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)param_2 >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4)));
  iVar1 = FUN_0046fa44(iVar1,*(int *)(param_1 + 8));
  FUN_004700b8(*(int *)PTR_DAT_00473fb0,iVar1);
  return;
}


