
/* ==== TfrmLeagueResults2Flow.FormShow @ 0045ff8c ==== 
 * signature: undefined __register TfrmLeagueResults2Flow.FormShow(int param_1)
 * body: 0045ff8c-004600fd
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
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  TfrmLeagueResults2Base_FormShow(param_1);
  FUN_00403a90((int *)(param_1 + 0x330),*(undefined4 **)(PTR_DAT_00474f60 + 0x114));
  FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,*(undefined4 *)(param_1 + 0x360),(int *)&local_8);
  FUN_00403a90((int *)(param_1 + 0x334),local_8);
  FUN_00403a90((int *)(param_1 + 0x338),*(undefined4 **)(PTR_DAT_00474f60 + 0x118));
  FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,
               *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 0x18),(int *)&local_8);
  FUN_00403a90((int *)(param_1 + 0x33c),local_8);
  FUN_00403a90((int *)(param_1 + 0x340),*(undefined4 **)(PTR_DAT_00474f60 + 0x11c));
  FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,*(undefined4 *)(param_1 + 0x368),(int *)&local_8);
  FUN_00403a90((int *)(param_1 + 0x344),local_8);
  FUN_00403a90((int *)(param_1 + 0x348),*(undefined4 **)(PTR_DAT_00474f60 + 0x120));
  FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,*(undefined4 *)(param_1 + 0x364),(int *)&local_8);
  FUN_00403a90((int *)(param_1 + 0x34c),local_8);
  FUN_00403a90((int *)(param_1 + 0x350),*(undefined4 **)(PTR_DAT_00474f60 + 0x124));
  uVar1 = FUN_0046d2a0(*(int *)PTR_DAT_004750ac);
  FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,uVar1,(int *)&local_8);
  FUN_00403a90((int *)(param_1 + 0x354),local_8);
  (**(code **)(**(int **)(param_1 + 0x328) + 0xb4))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00460105;
  pcStack_14 = (code *)0x4600fd;
  FUN_00403a3c((int *)&local_8);
  return;
}


