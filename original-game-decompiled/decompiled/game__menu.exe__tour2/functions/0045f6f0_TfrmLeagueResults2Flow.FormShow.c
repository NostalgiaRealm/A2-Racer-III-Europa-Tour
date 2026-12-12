
/* ==== TfrmLeagueResults2Flow.FormShow @ 0045f6f0 ==== 
 * signature: undefined __register TfrmLeagueResults2Flow.FormShow(int param_1)
 * body: 0045f6f0-0045f861
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Flow_FormShow(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  TfrmLeagueResults2Base_FormShow(param_1);
  FUN_00403a80((int *)(param_1 + 0x330),*(undefined4 **)(PTR_DAT_00473f60 + 0x114));
  FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(param_1 + 0x360),(int *)&local_8);
  FUN_00403a80((int *)(param_1 + 0x334),local_8);
  FUN_00403a80((int *)(param_1 + 0x338),*(undefined4 **)(PTR_DAT_00473f60 + 0x118));
  FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,
               *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 0x18),(int *)&local_8);
  FUN_00403a80((int *)(param_1 + 0x33c),local_8);
  FUN_00403a80((int *)(param_1 + 0x340),*(undefined4 **)(PTR_DAT_00473f60 + 0x11c));
  FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(param_1 + 0x368),(int *)&local_8);
  FUN_00403a80((int *)(param_1 + 0x344),local_8);
  FUN_00403a80((int *)(param_1 + 0x348),*(undefined4 **)(PTR_DAT_00473f60 + 0x120));
  FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(param_1 + 0x364),(int *)&local_8);
  FUN_00403a80((int *)(param_1 + 0x34c),local_8);
  FUN_00403a80((int *)(param_1 + 0x350),*(undefined4 **)(PTR_DAT_00473f60 + 0x124));
  uVar1 = FUN_0046c544(*(int *)PTR_DAT_004740ac);
  FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,uVar1,(int *)&local_8);
  FUN_00403a80((int *)(param_1 + 0x354),local_8);
  (**(code **)(**(int **)(param_1 + 0x328) + 0xb4))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0045f869;
  pcStack_14 = (code *)0x45f861;
  FUN_00403a2c((int *)&local_8);
  return;
}


