
/* ==== FUN_0046c61c @ 0046c61c ==== 
 * signature: undefined __register FUN_0046c61c(int param_1, undefined4 param_2)
 * body: 0046c61c-0046c64f
 */

void FUN_0046c61c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)param_2 >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4)));
  iVar1 = FUN_004707b4(iVar1,*(int *)(param_1 + 8));
  FUN_00470e28(*(int *)PTR_DAT_00474fb0,iVar1);
  return;
}


