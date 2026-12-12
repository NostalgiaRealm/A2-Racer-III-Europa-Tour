
/* ==== TfrmWelcomeLeague.btnContinueClick @ 00467460 ==== 
 * signature: undefined TfrmWelcomeLeague.btnContinueClick(void)
 * body: 00467460-004674f7
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmWelcomeLeague_btnContinueClick(int *param_1)

{
  int iVar1;
  
  FUN_0044e6b8(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0xc),
               *(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0x15));
  iVar1 = param_1[0xbd];
  if (iVar1 == 0) {
    FUN_0044e60c(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xf4));
  }
  else if (iVar1 == 1) {
    FUN_0044e60c(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xf8));
  }
  else if (iVar1 == 2) {
    FUN_0044e60c(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xfc));
  }
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_00466310);
  return;
}


