
/* ==== TfrmRaceMenu.btnExitClick @ 004671dc ==== 
 * signature: undefined TfrmRaceMenu.btnExitClick(void)
 * body: 004671dc-0046721c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmRaceMenu_btnExitClick(void)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 8) = 0xff;
  iVar1 = FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x78),*PTR_DAT_00473eec,1);
  if (iVar1 == 6) {
    FUN_00443cfc();
  }
  return;
}


