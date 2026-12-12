
/* ==== TfrmTryAgain.FormShow @ 0045ee80 ==== 
 * signature: undefined __register TfrmTryAgain.FormShow(int param_1)
 * body: 0045ee80-0045ef6f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTryAgain_FormShow(int param_1)

{
  int iVar1;
  uint uVar2;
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
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  TGameMenuScreen_FormShow();
  iVar1 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4)));
  iVar1 = FUN_0046c8d8(iVar1);
  uVar2 = iVar1 + 1;
  if (SCARRY4(iVar1,1)) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  uVar2 = uVar2 - 1;
  if (6 < uVar2) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  FUN_00403ad4(&local_8,*(int *)(PTR_DAT_00474d34 + (uVar2 + 1) * 4 + -4));
  local_14 = local_8;
  local_10 = 0xb;
  FUN_0040886c(*(byte **)PTR_DAT_00474f60,&local_14,0,(int *)&local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x2ec),local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x2f0),*(uint **)(PTR_DAT_00474f60 + 0xec));
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0xb4))();
  FUN_00419aa0(*(int **)(*(int *)(param_1 + 0x2f8) + 0x118),"toobad.bmp");
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0045ef77;
  pcStack_24 = (code *)0x45ef6f;
  FUN_00403a60((int *)&local_c,2);
  return;
}


