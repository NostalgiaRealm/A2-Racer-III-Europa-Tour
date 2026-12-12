
/* ==== TfrmTimeTrialMenu.FormShow @ 0045d66c ==== 
 * signature: undefined TfrmTimeTrialMenu.FormShow(void)
 * body: 0045d66c-0045d6fa
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_FormShow(int param_1)

{
  char cVar1;
  
  TGameMenuScreen_FormShow();
  FUN_0045d740(param_1,*(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x50) + 4));
  FUN_0045d6fc(param_1,*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x50) + 8));
  cVar1 = *(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x50) + 5);
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x314) + 0xbc))(*(int **)(param_1 + 0x314),1);
  }
  else if (cVar1 == '\x01') {
    (**(code **)(**(int **)(param_1 + 0x318) + 0xbc))(*(int **)(param_1 + 0x318),1);
  }
  else if (cVar1 == '\x02') {
    (**(code **)(**(int **)(param_1 + 0x31c) + 0xbc))(*(int **)(param_1 + 0x31c),1);
  }
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  return;
}


