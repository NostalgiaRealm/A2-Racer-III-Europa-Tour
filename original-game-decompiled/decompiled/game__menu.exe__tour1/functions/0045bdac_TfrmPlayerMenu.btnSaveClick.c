
/* ==== TfrmPlayerMenu.btnSaveClick @ 0045bdac ==== 
 * signature: undefined TfrmPlayerMenu.btnSaveClick(void)
 * body: 0045bdac-0045be05
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_btnSaveClick(int param_1)

{
  int iVar1;
  
  if (*(int *)PTR_DAT_004750ac != 0) {
    iVar1 = FUN_00448198(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c) + 4));
    if (iVar1 == 0) {
      FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0xb8),*PTR_DAT_00475070,1);
    }
    else {
      FUN_0045b4b4();
      FUN_0045bbf4(param_1);
      FUN_0045ba78(param_1);
    }
  }
  return;
}


