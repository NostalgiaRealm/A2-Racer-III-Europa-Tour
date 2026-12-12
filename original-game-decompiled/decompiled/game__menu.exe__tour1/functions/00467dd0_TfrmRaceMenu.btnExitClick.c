
/* ==== TfrmRaceMenu.btnExitClick @ 00467dd0 ==== 
 * signature: undefined TfrmRaceMenu.btnExitClick(void)
 * body: 00467dd0-00467e10
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmRaceMenu_btnExitClick(void)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 8) = 0xff;
  iVar1 = FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0x78),*PTR_DAT_00474eec,1);
  if (iVar1 == 6) {
    FUN_00443d0c();
  }
  return;
}


