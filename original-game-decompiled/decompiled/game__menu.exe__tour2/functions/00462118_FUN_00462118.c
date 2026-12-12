
/* ==== FUN_00462118 @ 00462118 ==== 
 * signature: undefined __register FUN_00462118(int param_1, undefined4 param_2)
 * body: 00462118-0046217f
 */

void FUN_00462118(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  
  iVar2 = *(int *)(param_1 + 0x318);
  if (-1 < iVar2) {
    iVar1 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                         CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(param_1 + 0x31c)));
    iVar1 = FUN_0044814c(*(int *)(iVar1 + 4));
    if (iVar2 < iVar1) {
      iVar2 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                           CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x31c)
                                   ));
      uVar3 = FUN_0044d1ec(iVar2,*(int *)(param_1 + 0x318));
      *(undefined4 *)(param_1 + 0x314) = uVar3;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0x78))();
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0x78))();
  return;
}


