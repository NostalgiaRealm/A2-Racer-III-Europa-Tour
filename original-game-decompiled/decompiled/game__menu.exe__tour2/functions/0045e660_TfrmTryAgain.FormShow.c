
/* ==== TfrmTryAgain.FormShow @ 0045e660 ==== 
 * signature: undefined __register TfrmTryAgain.FormShow(int param_1)
 * body: 0045e660-0045e738
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTryAgain_FormShow(int param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_14;
  undefined1 local_10;
  uint *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  local_8 = 0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  TGameMenuScreen_FormShow();
  iVar1 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4)));
  iVar1 = FUN_0046bb9c(iVar1);
  FUN_00403ac4(&local_8,*(int *)(PTR_DAT_00473d34 + iVar1 * 4));
  local_14 = local_8;
  local_10 = 0xb;
  FUN_0040885c(*(undefined4 *)PTR_DAT_00473f60,&local_14,0,&local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x2ec),local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x2f0),*(uint **)(PTR_DAT_00473f60 + 0xec));
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0xb4))();
  FUN_00419a90(*(int **)(*(int *)(param_1 + 0x2f8) + 0x118),"toobad.bmp");
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0045e740;
  pcStack_24 = (code *)0x45e738;
  FUN_00403a50((int *)&local_c,2);
  return;
}


