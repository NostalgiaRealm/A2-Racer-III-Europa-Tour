
/* ==== TfrmWelcomeLeague.btnContinueClick @ 00466878 ==== 
 * signature: undefined TfrmWelcomeLeague.btnContinueClick(void)
 * body: 00466878-0046690f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmWelcomeLeague_btnContinueClick(int *param_1)

{
  int iVar1;
  
  FUN_0044e4d4(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0xc),
               *(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0x15));
  iVar1 = param_1[0xbd];
  if (iVar1 == 0) {
    FUN_0044e430(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(*(int *)PTR_DAT_00473d78 + 0xf4));
  }
  else if (iVar1 == 1) {
    FUN_0044e430(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(*(int *)PTR_DAT_00473d78 + 0xf8));
  }
  else if (iVar1 == 2) {
    FUN_0044e430(*(undefined4 *)PTR_DAT_00473d78,*(undefined4 *)(*(int *)PTR_DAT_00473d78 + 0xfc));
  }
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_0046578c);
  return;
}


