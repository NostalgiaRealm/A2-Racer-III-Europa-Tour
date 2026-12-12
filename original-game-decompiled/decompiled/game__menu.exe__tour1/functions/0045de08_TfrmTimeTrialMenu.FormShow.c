
/* ==== TfrmTimeTrialMenu.FormShow @ 0045de08 ==== 
 * signature: undefined TfrmTimeTrialMenu.FormShow(void)
 * body: 0045de08-0045de96
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_FormShow(int param_1)

{
  char cVar1;
  
  TGameMenuScreen_FormShow();
  FUN_0045dedc(param_1,*(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x50) + 4));
  FUN_0045de98(param_1,*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x50) + 8));
  cVar1 = *(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x50) + 5);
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


