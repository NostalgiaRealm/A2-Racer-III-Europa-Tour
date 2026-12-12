
/* ==== TfrmLeagueMenu.btnContinueClick @ 004661f0 ==== 
 * signature: undefined TfrmLeagueMenu.btnContinueClick(void)
 * body: 004661f0-004662ad
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueMenu_btnContinueClick(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0044814c(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c) + 4));
  if (iVar1 == 0) {
    FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 4),*PTR_DAT_00474070,1);
    return;
  }
  iVar1 = FUN_0046a964(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c));
  if (*(char *)(iVar1 + 0xd) == (char)param_1[0xd0]) {
    iVar1 = *(int *)(*(int *)PTR_DAT_00473d78 + 0x118);
    *(undefined4 *)(iVar1 + 0xc) = 2;
    *(undefined4 *)(iVar1 + 8) = 0x28;
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0x18) == '\0') {
      FUN_00443cfc();
    }
    else {
      (**(code **)(*param_1 + 0xd4))(param_1,FUN_00459b58);
    }
  }
  else {
    FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x74),*PTR_DAT_00474070,1);
  }
  return;
}


