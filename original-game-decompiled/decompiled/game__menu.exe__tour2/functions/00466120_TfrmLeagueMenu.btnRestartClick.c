
/* ==== TfrmLeagueMenu.btnRestartClick @ 00466120 ==== 
 * signature: undefined __register TfrmLeagueMenu.btnRestartClick(int param_1)
 * body: 00466120-004661e8
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueMenu_btnRestartClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  
  iVar1 = FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 8),*PTR_DAT_00473eec,1);
  if (iVar1 == 6) {
    iVar1 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                         CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x340)))
    ;
    FUN_00448114(*(int *)(iVar1 + 0x18),extraout_EDX_00,extraout_ECX);
    iVar1 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                         CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                  *(undefined1 *)(param_1 + 0x340)));
    FUN_0046bcfc(iVar1,0);
    iVar1 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                         CONCAT31((int3)((uint)extraout_EDX_02 >> 8),
                                  *(undefined1 *)(param_1 + 0x340)));
    iVar1 = FUN_0046b918(iVar1,extraout_EDX_03);
    FUN_004199d8(*(int **)(*(int *)(param_1 + 0x304) + 0x118),*(undefined4 **)(iVar1 + 0x70));
    TLabel_set_Caption(*(int *)(param_1 + 0x31c),
                       *(uint **)(PTR_DAT_00473cf4 + *(int *)(*(int *)PTR_DAT_00473fb0 + 0x18) * 4))
    ;
    (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))(*(int **)(param_1 + 0x2f0),0);
    (**(code **)(**(int **)(param_1 + 0x2f4) + 0xb4))();
  }
  return;
}


