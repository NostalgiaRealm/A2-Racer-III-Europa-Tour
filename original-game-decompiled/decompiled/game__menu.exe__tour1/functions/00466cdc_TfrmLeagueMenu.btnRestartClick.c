
/* ==== TfrmLeagueMenu.btnRestartClick @ 00466cdc ==== 
 * signature: undefined __register TfrmLeagueMenu.btnRestartClick(int param_1)
 * body: 00466cdc-00466dbb
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueMenu_btnRestartClick(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  
  iVar1 = FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 8),*PTR_DAT_00474eec,1);
  if (iVar1 == 6) {
    iVar1 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                         CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x340)))
    ;
    FUN_00448158(*(int *)(iVar1 + 0x18),extraout_EDX_00,extraout_ECX);
    iVar1 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                         CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                  *(undefined1 *)(param_1 + 0x340)));
    FUN_0046ca40(iVar1,0);
    iVar1 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                         CONCAT31((int3)((uint)extraout_EDX_02 >> 8),
                                  *(undefined1 *)(param_1 + 0x340)));
    iVar1 = FUN_0046c61c(iVar1,extraout_EDX_03);
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x304) + 0x118),*(undefined4 **)(iVar1 + 0x70));
    uVar2 = *(int *)(*(int *)PTR_DAT_00474fb0 + 0x18) + 1;
    if (SCARRY4(*(int *)(*(int *)PTR_DAT_00474fb0 + 0x18),1)) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    uVar2 = uVar2 - 1;
    if (6 < uVar2) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    TLabel_set_Caption(*(int *)(param_1 + 0x31c),*(uint **)(PTR_DAT_00474cf4 + (uVar2 + 1) * 4 + -4)
                      );
    (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))(*(int **)(param_1 + 0x2f0),0);
    (**(code **)(**(int **)(param_1 + 0x2f4) + 0xb4))();
  }
  return;
}


