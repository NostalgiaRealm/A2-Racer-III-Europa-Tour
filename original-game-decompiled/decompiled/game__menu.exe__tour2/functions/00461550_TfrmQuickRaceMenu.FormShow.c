
/* ==== TfrmQuickRaceMenu.FormShow @ 00461550 ==== 
 * signature: undefined __register TfrmQuickRaceMenu.FormShow(int param_1)
 * body: 00461550-0046165d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_FormShow(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  uint **ppuVar4;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_10;
  uint *local_c;
  uint *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  uStack_10 = 0;
  pcStack_1c = thunk_FUN_004034d0;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  TGameMenuScreen_FormShow();
  FUN_004616d0(param_1,*(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 4));
  FUN_0046166c(param_1,*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 8));
  ppuVar4 = &local_c;
  puVar3 = (undefined1 *)((int)&uStack_10 + 3);
  uVar2 = FUN_0046c544(*(int *)PTR_DAT_004740ac);
  FUN_0044ea78(*(undefined4 *)PTR_DAT_00473d78,uVar2,(int *)&local_8,puVar3,(int *)ppuVar4);
  TLabel_set_Caption(*(int *)(param_1 + 0x380),local_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x330),local_c);
  TLabel_set_Alignment(*(int **)(param_1 + 0x330),uStack_10._3_1_);
  cVar1 = *(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 5);
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x334) + 0xbc))(*(int **)(param_1 + 0x334),1);
  }
  else if (cVar1 == '\x01') {
    (**(code **)(**(int **)(param_1 + 0x338) + 0xbc))(*(int **)(param_1 + 0x338),1);
  }
  else if (cVar1 == '\x02') {
    (**(code **)(**(int **)(param_1 + 0x33c) + 0xbc))(*(int **)(param_1 + 0x33c),1);
  }
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  *in_FS_OFFSET = puVar3;
  pcStack_20 = FUN_00461665;
  FUN_00403a50((int *)&local_c,2);
  return;
}


